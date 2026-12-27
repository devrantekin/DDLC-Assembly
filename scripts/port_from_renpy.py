#!/usr/bin/env python3
"""Ren'Py senaryosundan NASM ENTRY dizileri uretir.

Kullanim:
    port_from_renpy.py --file script-poemresponses.rpy --range 3244 3363 \
        --label ch1pr_y_bad_script --prefix ch1yb [--out /tmp/x.inc] [--print-tables]

- Orijinal oyun klasorundeki .rpy dosyasini okur.
- src/scenes/game.asm icindeki sprite_exprs/sprite_files tablolariyla ifade
  isimlerini eslestirir.
- show/hide/scene/music/say/if-elif-else/return satirlarini ENTRY girdilerine
  cevirir; desteklenmeyen bir satirda durur ve uyarir.
- --print-tables: eksik ifade/dosya eklerini stdout'a basar (game.asm'e elle eklenir).
"""
import argparse
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GAME_ASM = os.path.join(REPO, 'src/scenes/game.asm')
DDLC = '/home/devran/Downloads/DokiDoki-RenPy-your-reality/ddlc-renpy-project/game'

CHAR_NUM = {'sayori': 1, 'yuri': 2, 'natsuki': 3, 'monika': 4}
CHAR_SYM = {'sayori': 'CHAR_SAYORI', 'yuri': 'CHAR_YURI', 'natsuki': 'CHAR_NATSUKI', 'monika': 'CHAR_MONIKA'}
NAME_SYM = {'sayori': 'name_sayori', 'yuri': 'name_yuri', 'natsuki': 'name_natsuki',
            'monika': 'name_monika', 'mc': 'name_mc', 'ny': 'name_ny'}
SPEAKER = {'s': 'sayori', 'n': 'natsuki', 'y': 'yuri', 'm': 'monika', 'mc': 'mc', 'ny': 'ny'}
BG = {'residential_day': 0, 'corridor': 1, 'club_day': 2, 'class_day': 3, 'black': 4, 'closet': 5,
      'house': 6, 'kitchen': 7, 'bedroom': 8, 'sayori_bedroom': 9, 'club_day2': 10, 'monika_bg': 11, 'monika_room': 12, 'monika_scare': 13}
TRANS = {'dissolve_scene_full': 4, 'wipeleft_scene': 3, 'wipeleft': 2, 'dissolve': 1, 'dissolve_scene_half': 4, 'open_eyes': 1, 'close_eyes': 1, 'dissolve_cg': 1}
MUSIC = {'t1': 0, 't2': 1, 't3': 2, 't7': 3, 't6': 4, 't8': 5, 't9': 6, 't10': 7, 'td': 8, 'm1': 11}
COND_CHAR = {'s': 0, 'n': 1, 'y': 2, 'm': 3}
TRANS_ALIAS = {'h32': 'h11', 'face': 't11', 'f41': 39, 'hf32': 46, 'l31': 43, 'f32': 15, 'f11': 15, 'd11': 3, 's22': 47, 'i11': 44, 'hf21': 48, 'l21': 45, 'face(y=600)': 15}

# jump <etiket> -> hedef script sembolu
JUMP_MAP = {
    'ch2_s_shared': 'ch2pr_s_shared_script',
    'ch2_s_med_shared': 'ch2pr_s_med_shared_script',
    'ch2_n_med_shared': 'ch2pr_n_med_shared_script',
    'ch2_y_shared': 'ch2pr_y_shared_script',
    'ch2_y_good_shared': 'ch2pr_y_good_shared_script',
    'ch2_end_shared': 'ch2pr_end_shared_script',
    'ch3_start_natsuki': 'ch3_start_natsuki_script',
    'ch3_start_yuri': 'ch3_start_yuri_script',
    'ch3_start_none': 'ch3_start_none_script',
    'ch3_y_end_special': 'ch3pr_y_end_special_script',
    'ch3_n_end_special': 'ch3pr_n_end_special_script',
    'ch3_y_bad12_shared': 'ch3pr_y_bad12_shared_script',
    'ch3_y_shared': 'ch3pr_y_shared_script',
    'ch3_y_good_shared': 'ch3pr_y_good_shared_script',
    'ch3_n_bad12_shared': 'ch3pr_n_bad12_shared_script',
    'ch3_n_shared': 'ch3pr_n_shared_script',
    'ch2_n_bad_sharedwithch3': 'ch2n_bad_shared_ch3_script',
    'ch2_n_good_sharedwithch3': 'ch2n_good_shared_ch3_script',
    'ch3_end_sayori': 'ch3end_sayori_script',
    'ch3_end_natsuki': 'ch3end_natsuki_script',
    'ch3_end_yuri': 'ch3end_yuri_script',
    'ch3_end_monika': 'ch3end_monika_script',
    'ch3_s_bad': 'ch3pr_s_bad_script',
    'ch22_main2': 'ch22_main2',
    'yuri_kill': 'ch23_kill_label',
    'natsuki_exclusive_2_ch3': 'natsuki_exclusive_2_ch3_script',
    'yuri_exclusive_2_ch3': 'yuri_exclusive_2_ch3_script',
}
SHOWPOEM = {'s1': 0, 'n1': 1, 'y1': 2, 'm1': 3, 's2': 4, 'n2': 5, 'y2': 6, 'm2': 7,
            's3': 8, 'n3': 9, 'y3': 10, 'm3': 11, 'y3b': 12, 'n3b': 13, 'm4': 14}


def parse_game_asm(src):
    files = []
    m = re.search(r'sprite_files:\n(.*?)\n\n', src, re.S)
    for line in m.group(1).splitlines():
        for tok in re.findall(r'(\w+)', line.split(';')[0]):
            if tok not in ('dq', '0'):
                files.append(tok)
    pathmap = {mm.group(1): (mm.group(2), mm.group(3))
               for mm in re.finditer(r'(\w+)\s+db\s+"assets/images/(\w+)/([^"]+)"', src)}
    m = re.search(r'sprite_exprs:(.*?)expr_offsets:', src, re.S)
    exprs = []
    for line in m.group(1).splitlines():
        line = line.split(';')[0].strip()
        if not line.startswith('dq'):
            continue
        vals = [v.strip() for v in line[2:].split(',')]
        vals = [{'CHAR_SAYORI': '1', 'CHAR_YURI': '2', 'CHAR_NATSUKI': '3', 'CHAR_MONIKA': '4'}.get(v, v) for v in vals]
        exprs.append(tuple(int(v) for v in vals))
    cgmap = {}
    mc = re.search(r'cg_paths:\n(.*?)\n\n', src, re.S)
    if mc:
        toks = [t for t in re.findall(r'(\w+)', mc.group(1)) if t != 'dq']
        cgmap = {t[3:]: i for i, t in enumerate(toks)}
    trans = {}
    for line in src.splitlines():
        mm = re.search(r'dq ENTRY_\w+, CHAR_\w+,[^;]*,\s*(-?\d+)\s*;.*\bat (\w+)', line)
        if mm and mm.group(1) != '-1':
            trans.setdefault(mm.group(2), int(mm.group(1)))
    return files, pathmap, exprs, trans, cgmap


def parse_definitions():
    defs = {}
    for line in open(DDLC + '/definitions.rpy', encoding='utf-8'):
        mm = re.match(r'image (\w+) (\S+) = Composite\(\(960, ?960\),(.*)\)', line.strip())
        if not mm:
            continue
        defs[(mm.group(1), mm.group(2))] = [
            (int(x), int(y), p) for x, y, p in
            re.findall(r'\((-?\d+), ?(-?\d+)\), "([^"]+)"', mm.group(3))]
    return defs


def build_expr_map(exprs, files, pathmap, defs):
    chars = {1: 'sayori', 2: 'yuri', 3: 'natsuki', 4: 'monika'}
    names = {}
    for i, e in enumerate(exprs):
        l1, l2, l3, ch = e
        layers = [pathmap[files[l]] for l in (l1, l2, l3) if l != -1]
        for (c, n), lay in defs.items():
            if c == chars.get(ch) and [p for x, y, p in lay] == [c2 + '/' + p for c2, p in layers]:
                names[(chars[ch], n)] = i
    return names


def cond_term(t):
    t = t.strip()
    if t == 'n_poemappeal[2] > y_poemappeal[2]':
        return (44, 2, 1)
    if t == 'sayori_confess':
        return (45, 2, 1)
    m = re.match(r'^ch4_scene == "(natsuki|yuri)"$', t)
    if m:
        return (40, 2, 1 if m.group(1) == 'natsuki' else 2)
    m = re.match(r'^not (\w)_readpoem$', t)
    if m:
        return (8 + COND_CHAR[m.group(1)], 3, 1)
    m = re.match(r'^(\w)_readpoem$', t)
    if m:
        return (8 + COND_CHAR[m.group(1)], 2, 1)
    m = re.match(r'^(\w)_poemappeal\[(\d+)\]\s*(<=|>=|==|!=|<|>)\s*(-?\d+)$', t)
    if m:
        ops = {'<': 0, '<=': 1, '==': 2, '>=': 4, '>': 5, '!=': 3}
        return (16 + COND_CHAR[m.group(1)] * 4 + int(m.group(2)), ops[m.group(3)], int(m.group(4)))
    m = re.match(r'^(\w)_appeal\s*(<=|>=|==|!=|<|>)\s*(-?\d+)$', t)
    if m:
        ops = {'<': 0, '<=': 1, '==': 2, '>=': 4, '>': 5, '!=': 3}
        return (29 + COND_CHAR[m.group(1)], ops[m.group(2)], int(m.group(3)))
    m = re.match(r'^(not )?([ny])_exclusivewatched$', t)
    if m:
        return (36 + (0 if m.group(2) == 'n' else 1), 2, 0 if m.group(1) else 1)
    m = re.match(r'^help_(sayori|monika)$', t)
    if m:
        return (38 + (0 if m.group(1) == 'sayori' else 1), 2, 1)
    m = re.match(r'^(not )?([ny])_read3$', t)
    if m:
        return (41 + (1 if m.group(2) == 'n' else 0), 2, 0 if m.group(1) else 1)
    m = re.match(r'^poemwinner\[(\d)\]\s*(==|!=)\s*"(\w+)"$', t)
    if m:
        names = {'sayori': 1, 'natsuki': 2, 'yuri': 3, 'monika': 4}
        return (33 + int(m.group(1)), 2 if m.group(2) == '==' else 3, names[m.group(3)])
    if t == 'n_poemearly':
        return (12, 2, 1)
    m = re.match(r'^ch2_winner == "(\w+)"$', t)
    if m:
        return (28, 2, {'Sayori': 1, 'Natsuki': 2, 'Yuri': 3}[m.group(1)])
    m = re.match(r'^poemopinion == "(\w+)"$', t)
    if m:
        return (7, 2, {'bad': -1, 'med': 0, 'good': 1}[m.group(1)])
    m = re.match(r'^chapter == (\d+)$', t)
    if m:
        return (6, 2, int(m.group(1)))
    if re.match(r'^persistent\.playthrough == 2$', t):
        return ('const', 0)
    if re.match(r'^persistent\.playthrough != 2$', t):
        return ('const', 1)
    return None


INV_OP = {0: 4, 1: 5, 2: 3, 3: 2, 4: 0, 5: 1}


def split_top(s, sep):
    parts, depth, cur, i = [], 0, '', 0
    while i < len(s):
        if s[i] == '(':
            depth += 1
        elif s[i] == ')':
            depth -= 1
        if depth == 0 and s.startswith(sep, i):
            parts.append(cur)
            cur = ''
            i += len(sep)
            continue
        cur += s[i]
        i += 1
    parts.append(cur)
    return parts


def parse_clauses(c):
    # 'A and (B or C) and D' -> [[A],[B,C],[D]]; bilinmeyen terimde None.
    clauses = []
    for part in split_top(c.strip(), ' and '):
        part = part.strip()
        if part.startswith('(') and part.endswith(')'):
            part = part[1:-1]
        terms = []
        for t in split_top(part, ' or '):
            term = cond_term(t.strip())
            if term is None or term[0] == 'const':
                return None
            terms.append(term)
        clauses.append(terms)
    return clauses


def translate_cond(c):
    terms = [cond_term(x) for x in re.split(r' and ', c)]
    if any(t == ('const', 0) for t in terms):
        return ('const', 0)
    terms = [t for t in terms if t != ('const', 1)]
    if not terms:
        return ('const', 1)
    if len(terms) == 1 and terms[0] and len(terms[0]) == 3:
        return terms[0]
    return None


def unescape(s):
    out, i = [], 0
    while i < len(s):
        c = s[i]
        if c == '\\' and i + 1 < len(s):
            n = s[i + 1]
            if n in '"n\\':
                out.append({'n': '\n', '"': '"', '\\': '\\'}[n])
                i += 2
                continue
        out.append(c)
        i += 1
    return ''.join(out)


def nasm_string(s):
    parts, cur = [], []
    for ch in s:
        if ch in '"\n':
            parts.append(''.join(cur))
            cur = []
            parts.append(str(ord(ch)))
        else:
            cur.append(ch)
    parts.append(''.join(cur))
    out = []
    for p in parts:
        if p.isdigit() and p in ('34', '10'):
            out.append(p)
        elif p:
            out.append('"' + p + '"')
    return ', '.join(out) if out else '""'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--file', default='script-poemresponses.rpy')
    ap.add_argument('--range', nargs=2, type=int, default=[1, 1])
    ap.add_argument('--label', required=True)
    ap.add_argument('--prefix', required=True)
    ap.add_argument('--out', default=None)
    ap.add_argument('--print-tables', action='store_true')
    ap.add_argument('--exprs', nargs='*', default=None,
                    help='Sadece bu ifadeler icin tablo eklerini yazdir (orn: "natsuki 2s")')
    ap.add_argument('--nextscene-table', default='ch1ex_table')
    ap.add_argument('--head', default='')
    ap.add_argument('--tail', default='')
    args = ap.parse_args()

    src = open(GAME_ASM, encoding='utf-8').read()
    files, pathmap, exprs, trans, cgmap = parse_game_asm(src)
    defs = parse_definitions()
    names = build_expr_map(exprs, files, pathmap, defs)

    CG_ALIAS = {'s_kill_bg_zoom': 's_kill_bg', 's_kill_bg2_zoom': 's_kill_bg2',
                's_kill_zoom': 's_kill', 's_kill2_zoom': 's_kill2'}
    for al, tgt in CG_ALIAS.items():
        if tgt in cgmap:
            cgmap[al] = cgmap[tgt]
    for alias, target in TRANS_ALIAS.items():
        if isinstance(target, int):
            trans[alias] = target
        elif target in trans:
            trans[alias] = trans[target]

    rng = open(os.path.join(DDLC, args.file), encoding='utf-8').read().splitlines()[args.range[0] - 1:args.range[1]]
    merged = []
    k = 0
    while k < len(rng):
        line = rng[k]
        while line.count('"') % 2 == 1 and k + 1 < len(rng):
            k += 1
            line = line.rstrip() + ' ' + rng[k].strip()
        merged.append(line)
        k += 1
    rng = merged

    # 1) eksik ifadeler
    used = set()
    for line in rng:
        t = line.strip()
        m = re.match(r'^show (\w+)(?: ([0-9]\w*))?', t)
        if m and m.group(2):
            used.add((m.group(1), m.group(2)))
        m = re.match(r'^([a-z]{1,2})(?: ([0-9]\w*))? "', t)
        if m and m.group(1) in SPEAKER and m.group(2):
            used.add((SPEAKER[m.group(1)], m.group(2)))
    if args.exprs:
        for item in args.exprs:
            c, e = item.split()
            used.add((c, e))
    missing = sorted(n for n in used if n not in names)

    rev = {}
    for tok, (c, f) in pathmap.items():
        rev.setdefault((c, f), tok)
    new_files, new_paths = [], []
    for n in missing:
        for x, y, p in defs[n]:
            c, f = p.split('/', 1)
            tok = rev.get((c, f))
            if tok is None:
                tok = {'sayori': 'sf', 'yuri': 'yf', 'natsuki': 'nf', 'monika': 'mf'}[c] + '_' + re.sub(r'\W', '', f.rsplit('.', 1)[0])
                base, k = tok, 0
                while tok in pathmap or tok in new_files:
                    k += 1
                    tok = base + '_%d' % k
                rev[(c, f)] = tok
                pathmap[tok] = (c, f)
                new_paths.append('    %s db "assets/images/%s/%s", 0' % (tok, c, f))
            if tok not in files and tok not in new_files:
                new_files.append(tok)
                files.append(tok)

    # 2) donusum
    entries = [args.head] if args.head else []
    strings = []
    warnings = []
    strno = 0
    pending_scene = None
    ifstack = []
    label_no = [0]

    def new_label(prefix):
        label_no[0] += 1
        return '%s_%s_%03d' % (args.label, prefix, label_no[0])

    def emit_clauses(clauses, else_label):
        # ENTRY_IF kosul dogruysa hedefe atlar; govde dusus yoluyla yurunur,
        # bu yuzden kosulun tersi else etiketine atlayacak sekilde yazilir.
        for clause in clauses:
            if len(clause) == 1:
                v, op, val = clause[0]
                entries.append('        dq ENTRY_IF, %s, %d, %d, %d' % (else_label, v, INV_OP[op], val))
            else:
                cont = new_label('ch1x_cont')
                for v, op, val in clause:
                    entries.append('        dq ENTRY_IF, %s, %d, %d, %d' % (cont, v, op, val))
                entries.append('        dq ENTRY_JUMP, %s, 0, 0, -1' % else_label)
                entries.append('%s:' % cont)

    def close_block(b):
        if b.get('else'):
            entries.append('%s:' % b['else'])
        if b.get('end'):
            entries.append('%s:' % b['end'])

    def add_say(spk, expr, text):
        nonlocal strno
        label = '%s_%03d' % (args.prefix, strno)
        strno += 1
        strings.append('    %s db %s, 0' % (label, nasm_string(unescape(text))))
        ei = names.get((spk, expr), -1) if expr and spk else -1
        if expr and ei == -1:
            warnings.append('bilinmeyen ifade (say): %s %s' % (spk, expr))
        entries.append('        dq ENTRY_SAY, %s, %s, %2d, -1' % (NAME_SYM.get(spk, '0') if spk else '0', label, ei))

    i = 0
    while i < len(rng):
        raw = rng[i]
        s = raw.strip()
        i += 1
        if not s or s.startswith('#'):
            continue
        # Satir ici 'with X' (orn. scene y_cg1_base with dissolve_cg)
        inline_with = None
        mw = re.match(r'^(.*?) with (\w+)$', s)
        if mw and mw.group(1).startswith(('scene', 'show', 'hide', 'play', 'stop')):
            s = mw.group(1)
            inline_with = mw.group(2)
        ind = len(raw) - len(raw.lstrip())
        if not re.match(r'^(elif|else)\b', s):
            while ifstack and ind <= ifstack[-1]['indent']:
                close_block(ifstack.pop())

        m = re.match(r'^if (.+):$', s)
        if m and 'renpy.music.get_playing' in m.group(1):
            # Muzik durumuna bagli blok: mevcut akista atlanir.
            while i < len(rng):
                r2 = rng[i]
                if r2.strip() and (len(r2) - len(r2.lstrip())) <= ind:
                    break
                i += 1
            continue
        if m:
            cond = translate_cond(m.group(1))
            if cond == ('const', 0):
                while i < len(rng):
                    r2 = rng[i]
                    if r2.strip() and (len(r2) - len(r2.lstrip())) <= ind:
                        break
                    i += 1
                continue
            if cond == ('const', 1):
                ifstack.append({'indent': ind, 'else': None, 'end': None})
                continue
            clauses = parse_clauses(m.group(1))
            if clauses is None:
                warnings.append('DESTEKLENMEYEN kosul, durdu: ' + s)
                break
            lelse = new_label('ch1x_else')
            emit_clauses(clauses, lelse)
            ifstack.append({'indent': ind, 'else': lelse, 'end': None})
            continue
        m = re.match(r'^elif (.+):$', s)
        if m:
            if not ifstack:
                warnings.append('elif blok yok, durdu')
                break
            top = ifstack[-1]
            if top['end'] is None:
                top['end'] = new_label('ch1x_end')
            entries.append('        dq ENTRY_JUMP, %s, 0, 0, -1' % top['end'])
            if top['else']:
                entries.append('%s:' % top['else'])
            cond = translate_cond(m.group(1))
            if cond == ('const', 0):
                # Bu dal hic calismaz: dogrudan sonraki else'e atla.
                lelse = new_label('ch1x_else')
                top['else'] = lelse
                entries.append('        dq ENTRY_JUMP, %s, 0, 0, -1' % lelse)
                continue
            if cond == ('const', 1):
                top['else'] = None
                continue
            clauses = parse_clauses(m.group(1))
            if clauses is None:
                top['else'] = None
                warnings.append('DESTEKLENMEYEN elif kosulu: ' + s)
                continue
            lelse = new_label('ch1x_else')
            emit_clauses(clauses, lelse)
            top['else'] = lelse
            continue
        if s == 'else:':
            if ifstack:
                top = ifstack[-1]
                if top['end'] is None:
                    top['end'] = new_label('ch1x_end')
                entries.append('        dq ENTRY_JUMP, %s, 0, 0, -1' % top['end'])
                if top['else']:
                    entries.append('%s:' % top['else'])
                top['else'] = None
            continue

        if re.match(r'^show screen tear\(', s):
            entries.append('        dq ENTRY_TEAR, 1, 0, 0, -1       ; show screen tear')
            continue
        if s == 'hide screen tear':
            entries.append('        dq ENTRY_TEAR, 0, 0, 0, -1       ; hide screen tear')
            continue
        if s == 'show exception_bg zorder 2':
            entries.append('        dq ENTRY_EXCEPTION, 0, 0, 0, -1       ; fake exception')
            continue
        m = re.match(r'^scene (?:bg )?(\w+)$', s)
        if m:
            if m.group(1) in cgmap:
                entries.append('        dq ENTRY_CG_SHOW, %d, 0, 1, -1       ; scene %s' % (cgmap[m.group(1)], m.group(1)))
                pending_scene = None
            else:
                pending_scene = m.group(1)
                if inline_with:
                    bg, tr = BG.get(pending_scene), TRANS.get(inline_with)
                    if bg is not None and tr is not None:
                        entries.append('        dq ENTRY_SCENE, %d, %d, -1, -1       ; scene bg %s with %s' % (bg, tr, pending_scene, inline_with))
                    pending_scene = None
            continue
        m = re.match(r'^with (\w+)$', s)
        if m:
            if pending_scene:
                bg, tr = BG.get(pending_scene), TRANS.get(m.group(1))
                if bg is None or tr is None:
                    warnings.append('sahne/gecis: %s with %s' % (pending_scene, m.group(1)))
                else:
                    entries.append('        dq ENTRY_SCENE, %d, %d, -1, -1       ; scene bg %s with %s' % (bg, tr, pending_scene, m.group(1)))
            pending_scene = None
            continue
        m = re.match(r'^play music (\w+)(?: fadeout [\d.]+)?$', s)
        if m:
            entries.append('        dq ENTRY_MUSIC, %d, 0, -1, -1       ; play music %s' % (MUSIC.get(m.group(1), -1), m.group(1)))
            continue
        if re.match(r'^stop sound', s):
            continue
        if re.match(r'^pause\b', s):
            continue
        if re.match(r'^stop music', s):
            entries.append('        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music')
            continue
        m = re.match(r'^show (\w+):$', s)
        if m:
            if m.group(1) in cgmap:
                entries.append('        dq ENTRY_CG_SHOW, %d, 0, 0, -1       ; %s' % (cgmap[m.group(1)], s))
            else:
                warnings.append('bloklu gorsel atlandi: ' + s)
            while i < len(rng):
                r2 = rng[i]
                if r2.strip() and (len(r2) - len(r2.lstrip())) <= ind:
                    break
                i += 1
            continue
        if re.match(r'^window (hide|show|auto)', s):
            continue
        m = re.match(r'^show (\w+)((?: [^ ]+)*)$', s)
        if m and m.group(1) == 'bg':
            warnings.append('show bg atlandi (arka plan zaten ekranda): ' + s)
            continue
        if m and m.group(1) not in CHAR_SYM:
            if m.group(1) in cgmap:
                mat = re.search(r'\bat (\w+)', s)
                fade = 500 if (mat and mat.group(1) == 'cgfade') else 0
                entries.append('        dq ENTRY_CG_SHOW, %d, 0, %d, -1       ; %s' % (cgmap[m.group(1)], fade, s))
            else:
                warnings.append('CG/gorsel atlandi: ' + s)
            continue
        if m:
            char, toks = m.group(1), (m.group(2).strip().split() if m.group(2).strip() else [])
            expr = anim = None
            j = 0
            while j < len(toks):
                if toks[j] == 'zorder':
                    j += 2
                    continue
                if toks[j] == 'at':
                    anim = toks[j + 1] if j + 1 < len(toks) else None
                    j += 2
                    continue
                if expr is None and re.match(r'^[0-9]', toks[j]):
                    expr = toks[j]
                j += 1
            nxt = rng[i].strip() if i < len(rng) else ''
            if anim == 'thide' and re.match(r'^hide %s$' % re.escape(char), nxt):
                i += 1
                entries.append('        dq ENTRY_HIDE, %s, 0, 0, %2d       ; show %s at thide; hide %s' % (CHAR_SYM[char], trans.get('thide', -1), char, char))
                continue
            ei = names.get((char, expr), -1) if expr else -1
            ti = trans.get(anim, -1) if anim else -1
            if expr and ei == -1:
                warnings.append('bilinmeyen ifade: %s %s' % (char, expr))
            if anim and ti == -1:
                warnings.append('bilinmeyen transform: %s' % anim)
            entries.append('        dq ENTRY_SHOW, %s, 0, %2d, %2d       ; %s' % (CHAR_SYM[char], ei, ti, s))
            continue
        m = re.match(r'^hide (\w+)', s)
        if m:
            if m.group(1) not in CHAR_SYM:
                if m.group(1) in cgmap:
                    entries.append('        dq ENTRY_CG_HIDE, %d, 0, 0, -1       ; %s' % (cgmap[m.group(1)], s))
                else:
                    warnings.append('CG/gorsel gizleme atlandi: ' + s)
                continue
            entries.append('        dq ENTRY_HIDE, %s, 0, 0, -1       ; %s' % (CHAR_SYM[m.group(1)], s))
            continue
        m = re.match(r'^(?:(\w+)(?: ([0-9]\w*))? )?"(.*)"$', s)
        if m and (m.group(1) is None or m.group(1) in SPEAKER):
            add_say(SPEAKER.get(m.group(1)) if m.group(1) else None, m.group(2), m.group(3))
            continue
        if re.match(r'^call expression nextscene$', s):
            entries.append('        dq ENTRY_CALL_WIN, %s, 0, 0, -1       ; call expression nextscene (exclusive)' % args.nextscene_table)
            continue
        m = re.match(r'^play sound "sfx/(slap|smack)\.ogg"$', s)
        if m:
            sid = 0 if m.group(1) == 'slap' else 1
            # show white: alpha 0.6 -> 0.0 (linear 0.25) + ses.
            entries.append('        dq ENTRY_FLASH, 250, 153, %d, -1       ; play sound %s + white flash' % (sid, m.group(1)))
            continue
        if re.match(r'^show white zorder \d+:$', s):
            # Blok govdesini atla (alpha/linear satirlari).
            while i < len(rng):
                r2 = rng[i]
                if r2.strip() and (len(r2) - len(r2.lstrip())) <= ind:
                    break
                i += 1
            continue
        if re.match(r'^hide white$', s):
            continue
        m = re.match(r'^call showpoem \(poem_(\w+?)(?:,|$|\))', s)
        if m:
            idx = SHOWPOEM.get(m.group(1))
            if idx is None:
                warnings.append('showpoem eslenemedi: ' + s)
            else:
                entries.append('        dq ENTRY_SHOWPOEM, %d, -1, -1, -1       ; %s' % (idx, s))
            continue
        m = re.match(r'^\$ unfairto = "(Yuri|Sayori)"$', s)
        if m:
            entries.append('        dq ENTRY_SET, 13, %d, -1, -1       ; $ unfairto = "%s"' %
                           (1 if m.group(1) == 'Yuri' else 0, m.group(1)))
            continue
        if re.match(r'^\$ n_poemearly = True$', s):
            entries.append('        dq ENTRY_SET, 12, 1, -1, -1       ; $ n_poemearly = True')
            continue
        if re.match(r'^\$ n_poemearly = False$', s):
            entries.append('        dq ENTRY_SET, 12, 0, -1, -1       ; $ n_poemearly = False')
            continue
        if re.match(r'^\$ ch2_winner = ', s):
            continue
        if re.match(r'^\$ ch4_name = ', s):
            continue
        m = re.match(r'^\$ sayori_confess = (True|False)$', s)
        if m:
            entries.append('        dq ENTRY_SET, 45, %d, -1, -1       ; %s' % (1 if m.group(1)=='True' else 0, s))
            continue
        m = re.match(r'^\$ (help_sayori|help_monika) = True$', s)
        if m:
            entries.append('        dq ENTRY_SET, %d, 1, -1, -1       ; %s' % (38 + (m.group(1) == 'help_monika'), s))
            continue
        m = re.match(r'^\$ ch4_scene = "(natsuki|yuri)"$', s)
        if m:
            entries.append('        dq ENTRY_SET, 40, %d, -1, -1       ; %s' % (1 if m.group(1) == 'natsuki' else 2, s))
            continue
        m = re.match(r'^\$ currentname = "(Natsuki|Yuri)"$', s)
        if m:
            entries.append('        dq ENTRY_SET, 43, %d, -1, -1       ; %s' % (1 if m.group(1) == 'Natsuki' else 2, s))
            continue
        m = re.match(r'^\$ ([ny])_exclusivewatched = True$', s)
        if m:
            entries.append('        dq ENTRY_SET, %d, 1, -1, -1       ; %s' % (36 if m.group(1) == 'n' else 37, s))
            continue
        m = re.match(r'^\$ ([ny])_read3 = True$', s)
        if m:
            entries.append('        dq ENTRY_SET, %d, 1, -1, -1       ; %s' % (41 if m.group(1) == 'y' else 42, s))
            continue
        if re.match(r'^\$ skip_poem = True$', s):
            entries.append('        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True')
            continue
        m = re.match(r'^\$ pause\(([\d.]+)\)$', s)
        if m:
            entries.append('        dq ENTRY_WAIT, %d, 0, 0, -1       ; pause %s' % (int(round(float(m.group(1))*1000)), m.group(1)))
            continue
        m = re.match(r'^pause ([\d.]+)$', s)
        if m:
            entries.append('        dq ENTRY_WAIT, %d, 0, 0, -1       ; pause %s' % (int(round(float(m.group(1))*1000)), m.group(1)))
            continue
        if re.match(r'^\$ ', s):
            warnings.append('atlandi ($): ' + s)
            continue
        if re.match(r'^label ', s):
            m = re.match(r'^label (\w+):$', s)
            if m and m.group(1) in JUMP_MAP:
                entries.append('%s:' % JUMP_MAP[m.group(1)])
            continue
        if re.match(r'^return\b', s):
            entries.append('        dq ENTRY_RETURN, 0, 0, 0, -1')
            continue
        m = re.match(r'^jump (\w+)$', s)
        if m:
            tgt = JUMP_MAP.get(m.group(1))
            if tgt:
                entries.append('        dq ENTRY_JUMP, %s, 0, 0, -1       ; %s' % (tgt, s))
            else:
                warnings.append('bilinmeyen jump hedefi: ' + s)
            continue
        m = re.match(r'^call (\w+)$', s)
        if m:
            tgt = JUMP_MAP.get(m.group(1))
            if tgt:
                entries.append('        dq ENTRY_CALL, %s, 0, 0, -1       ; %s' % (tgt, s))
            else:
                warnings.append('bilinmeyen call hedefi: ' + s)
            continue
        if re.match(r'^(menu:|if |elif |else|jump |call |pause|window)', s):
            warnings.append('DESTEKLENMEYEN, durdu: ' + s)
            break
        warnings.append('atlandi: ' + s)

    while ifstack:
        close_block(ifstack.pop())
    if args.tail:
        entries.append(args.tail)
    entries.append('        dq ENTRY_RETURN, 0, 0, 0, -1')
    entries.append('        dq ENTRY_END, 0, 0, 0, -1')

    out = ['    %s:' % args.label]
    out.extend(entries)
    text = '\n'.join(strings + [''] + out) + '\n'

    print('# %s: %d girdi, %d metin, %d uyari, %d yeni ifade, %d yeni dosya' %
          (args.label, len([e for e in entries if e.startswith('        dq')]), len(strings), len(warnings),
           len(missing), len(new_files)), file=sys.stderr)
    for w in warnings[:20]:
        print('# !', w, file=sys.stderr)

    if args.print_tables:
        print('# --- sprite_exprs:')
        for n in missing:
            ch = CHAR_NUM[n[0]]
            lids, offs = [], []
            for x, y, p in defs[n][:3]:
                c, f = p.split('/', 1)
                tok = rev[(c, f)]
                lids.append(files.index(tok))
                offs.append((x, y))
            while len(lids) < 3:
                lids.append(-1)
                offs.append((0, 0))
            print('        dq %d, %d, %d, %s        ; %s %s' % (lids[0], lids[1], lids[2], CHAR_SYM[n[0]], n[0], n[1]))
        print('# --- expr_offsets:')
        for n in missing:
            offs = [(x, y) for x, y, p in defs[n][:3]]
            while len(offs) < 3:
                offs.append((0, 0))
            print('        dd %d, %d, %d, %d, %d, %d        ; %s %s' % (offs[0][0], offs[0][1], offs[1][0], offs[1][1], offs[2][0], offs[2][1], n[0], n[1]))
        print('# --- yeni dosyalar:', ' '.join(new_files))
        print('# --- yeni yollar:')
        print('\n'.join(new_paths))

    if args.out:
        mode = 'a' if os.path.exists(args.out) else 'w'
        with open(args.out, mode, encoding='utf-8') as f:
            f.write(text)
        print('yazildi: %s' % args.out, file=sys.stderr)
    else:
        print(text)


if __name__ == '__main__':
    main()
