#!/usr/bin/env bash
# Windows (win64) capraz derleme.
#
# Gereksinimler:
#   - nasm
#   - bir mingw derleyicisi (x86_64-w64-mingw32-clang veya -gcc)
#   - SDL3 / SDL3_ttf / SDL3_image'in Windows (mingw) gelistirme paketleri,
#     SDL_WIN_DIR altinda birlestirilmis halde.
#
# Assembly tarafi System V ABI'sinde kalir; Win64 ABI'ye gecis
# src/win64/shim.c koprusu uzerinden yapilir.
set -euo pipefail

cd "$(dirname "$0")/.."

die() {
    echo "Hata: $*" >&2
    exit 1
}

# ---- arac zinciri ---------------------------------------------------------
WIN_CC=${WIN_CC:-}
if [ -z "$WIN_CC" ]; then
    for c in x86_64-w64-mingw32-clang x86_64-w64-mingw32-gcc; do
        if command -v "$c" >/dev/null 2>&1; then
            WIN_CC=$c
            break
        fi
    done
fi
[ -n "$WIN_CC" ] || die "mingw derleyicisi bulunamadi (WIN_CC ortam degiskeniyle belirtin)."

command -v nasm >/dev/null 2>&1 || die "nasm bulunamadi."

SDL_WIN_DIR=${SDL_WIN_DIR:-build/win64/sdl}
[ -f "$SDL_WIN_DIR/lib/libSDL3.dll.a" ] || \
    die "Windows SDL3 paketleri yok: $SDL_WIN_DIR (SDL3, SDL3_ttf, SDL3_image mingw gelistirme paketlerini birlestirin)."

OUT=build/win64
GEN=$OUT/src
rm -rf "$GEN"
mkdir -p "$GEN"
rm -f "$OUT"/*.o "$OUT"/*.exe

SOURCES=(
    src/main.asm
    src/core/app.asm
    src/platform/window.asm
    src/platform/renderer.asm
    src/ui/text.asm
    src/platform/image.asm
    src/scenes/splash.asm
    src/scenes/menu.asm
    src/ui/dialogue.asm
    src/ui/name_input.asm
    src/scenes/game.asm
    src/scenes/poem.asm
    src/ui/saveui.asm
    src/ui/settings.asm
    src/ui/helppanel.asm
)

OBJECTS=()
for src in "${SOURCES[@]}"; do
    base=$(basename "${src%.asm}")
    # win64'te ELF'e ozgu "wrt ..plt" ve GNU-stack bolumu gecersizdir.
    sed -e 's/ wrt \.\.plt//g' -e '/\.note\.GNU-stack/d' "$src" > "$GEN/$base.asm"
    echo "Assembling $src (win64)..."
    nasm -f win64 -p src/win64/compat.inc "$GEN/$base.asm" -o "$OUT/$base.o"
    OBJECTS+=("$OUT/$base.o")
done

echo "Compiling shim.c..."
"$WIN_CC" -c src/win64/shim.c -o "$OUT/shim.o" \
    -I"$SDL_WIN_DIR/include" -O2 -Wall -Wextra
OBJECTS+=("$OUT/shim.o")

echo "Linking..."
"$WIN_CC" -o "$OUT/ddlc-assembly.exe" "${OBJECTS[@]}" \
    -L"$SDL_WIN_DIR/lib" -lSDL3 -lSDL3_ttf -lSDL3_image -lm

# Calistirmak icin SDL DLL'leri exe'nin yaninda olmali.
cp -f "$SDL_WIN_DIR"/bin/*.dll "$OUT"/

echo "Build successful!"
echo "Executable: $OUT/ddlc-assembly.exe"
echo "Wine ile denemek icin: wine $OUT/ddlc-assembly.exe"
