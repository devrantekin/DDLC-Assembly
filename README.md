# DDLC Assembly

Doki Doki Literature Club'ın SDL3 üzerinde, saf x86-64 assembly (NASM) ile
yazılan bir portu. Oyun mantığı, arayüz ve senaryo çalıştırıcısı tamamen
assembly; SDL3 yalnızca pencere, çizim, yazı ve ses için kullanılıyor.

Hedef platform: Linux x86-64 (ELF, System V ABI).

## Gereksinimler

- NASM, GCC
- SDL3, SDL3_ttf, SDL3_image geliştirme paketleri
- ffmpeg (ses dönüşümü için)

## Derleme ve çalıştırma

```bash
./scripts/build.sh
./build/ddlc-assembly
```

`build.sh` her `.asm` dosyasını ayrı ayrı derler (`nasm -f elf64`), ardından
SDL3 kütüphaneleriyle bağlar. `assets/bgm/*.ogg` ve `assets/gui/sfx/*.ogg`
dosyaları SDL3 tarafından doğrudan çalınamadığı için gerekirse ffmpeg ile
`.wav`'a dönüştürülür.

Oyun varlıkları (`assets/`) çalışma dizinine göre çözülür; ikili başka bir
dizinden başlatılsa bile proje kökü otomatik bulunur. `firstrun` ve
`playername` gibi çalışma zamanı dosyaları proje kökünde oluşur.

### Windows (win64) çapraz derlemesi

Assembly System V ABI'sinde kalır; Win64 ABI'ye geçiş `src/win64/shim.c`
köprüsüyle yapılır (her harici çağrı `__attribute__((sysv_abi))` sarmalayıcıdan
geçer). Gerekenler:

- `nasm`
- bir mingw derleyicisi: `x86_64-w64-mingw32-clang` veya `x86_64-w64-mingw32-gcc`
  (ör. llvm-mingw tarball'ı root gerektirmeden açılabilir)
- SDL3 / SDL3_ttf / SDL3_image'ın Windows (mingw) geliştirme paketleri,
  `build/win64/sdl` altında `include/`, `lib/`, `bin/` olarak birleştirilmiş

```bash
./scripts/build_win64.sh
wine build/win64/ddlc-assembly.exe
```

Çıktı `build/win64/ddlc-assembly.exe` olur; SDL DLL'leri yanına kopyalanır.


## Testler

```bash
./scripts/run_tests.sh
```

Testler SDL penceresi gerektirmez (`SDL_VIDEODRIVER=offscreen`,
`SDL_AUDIODRIVER=dummy`) ve şunları denetler:

- **exprcheck** - ifade tablosundaki her katman indeksinin geçerli bir dosyaya
  işaret ettiğini ve karakter alanının tutarlı olduğunu.
- **scriptcheck** - senaryo girdilerindeki tip, karakter, ifade, transform,
  arka plan ve müzik indekslerinin geçerli olduğunu.
- **allcomp** - her ifadenin gerçekten boş olmayan bir texture'a derlendiğini
  (tüm katmanları yükleyip piksel sayarak).
- **savecheck** - kaydetme/yükleme dosyasının ve kaydetme ekranının durumu
  (bölüm, değişkenler, senaryo konumu) geri yüklediğini.
- **settingscheck** - ayarlar ekranındaki metin hızı, otomatik ilerleme, ses ve
  tam ekran düğmelerinin değerleri değiştirip `settings.cfg` dosyasına
  kaydettiğini; yardım ekranının açılıp kapandığını.
- **menucheck** - 4 seçenekli menüde tüm seçeneklerin aynı anda göründüğünü ve
  tıklanan seçeneğin doğru hedefe gittiğini.

Ek olarak geliştirme sırasında tüm ch0 senaryosunu headless baştan sona
oynatan bir duman testi kullanıldı; çökme olmadan tamamlanıyor.

## Kontroller

| Tuş | İşlev |
| --- | --- |
| Sol tık / Enter | Diyalogu ilerlet |
| Ana menü ↑/↓ + Enter | Menüde klavyeyle gezinme ve seçme |
| ESC | Ana menüde: çıkış. Oyun sahnesinde: oyun menüsünü aç. Açık ekranlarda: kapat |
| Hızlı menü | History, Skip, Auto, Save, Load (6 yuvalı kaydet/yükle ekranı) |
| F1-F8 | (Oyun sahnesi, demo) sprite efektleri: belirme, sink, hop, dip, panic, kaybolma, soldan girme, sola çıkma |
| F9 / F10 | Hızlı kaydet / hızlı yükle (Slot 1) |
| F11 | Tam ekran / pencere geçişi |

İsim ekranında yalnızca harfler kabul edilir (Türkçe/UTF-8 karakterler dahil),
en fazla 12 bayt; boş isim onaylanmaz. Girilen isim `playername` dosyasında
saklanır ve diyaloglarda `[player]` yerine kullanılır.

## Mimari

| Konum | Görev |
| --- | --- |
| `src/main.asm` | Giriş noktası (`main` -> `app_run`) |
| `src/core/app.asm` | Ana döngü, olay yönlendirme, proje kökü/varlık yolu çözümü |
| `src/platform/window.asm` | SDL3 pencere oluşturma/yok etme |
| `src/platform/renderer.asm` | Renderer, kare başlatma/sunma |
| `src/platform/image.asm` | PNG yükleme, texture çizimi (ölçekli dahil) |
| `src/ui/text.asm` | TTF font yükleme, metin texture'ı (outline'lı varyantlar) |
| `src/ui/dialogue.asm` | Diyalog kutusu, kelime sarma, daktilo efekti, isim kutusu, CTC, hızlı menü, `{i}` ve `[player]` işleme |
| `src/ui/name_input.asm` | İsim giriş ekranı, karakter filtresi, `playername` kalıcılığı |
| `src/scenes/splash.asm` | Açılış/uyarı ekranları, TOS akışı, ses akışı ve müzik çalma |
| `src/scenes/menu.asm` | Ana menü, arka plan kayması, karakter çizimi, menü animasyonları |
| `src/scenes/game.asm` | Oyun sahnesi, senaryo çalıştırıcısı, sprite slotları, ifade/transform tabloları, geçişler, ch0 senaryosu |
| `scripts/build.sh` | Derleme + bağlama |
| `scripts/build_win64.sh` | Windows (win64) çapraz derleme |
| `src/win64/compat.inc` | win64'te harici sembolleri köprüye yönlendirir |
| `src/win64/shim.c` | SysV ↔ Win64 ABI köprüsü |
| `scripts/run_tests.sh` | C test koşumları |
| `scripts/tests/*.c` | exprcheck, scriptcheck, allcomp |
| `assets/` | Görseller, fontlar, müzik |

## Durum

### Hazır

- **Açılış, ana menü, isim girişi:** orijinal yerleşim ve animasyonlarla.
  Ana menüde fare ve klavye (↑/↓/Enter) ile gezinme, hover/select sesleri.
- **Diyalog sistemi:** kelime sarma (744 px), ayarlanabilir daktilo hızı,
  isim kutusu, CTC animasyonu, hızlı menü, `{i}` italik etiketi, `[player]`
  ve diğer yer tutucular.
- **Şiir görüntüleme:** tam beyaz zemin, yazara özel fontlar (Yuri'nin 2. ve
  3. şiirleri için `y2`/`y3`), tekerlek/ok tuşları, alan içi sürükleme ve
  tıklanabilir/sürüklenebilir kaydırma çubuğu.
- **Oyun sahnesi:** 5 sprite slotu, z-sıralaması, 371 ifade, 49 transform,
  `dissolve`/`wipeleft`/`wipeleft_scene` geçişleri, CG katmanları, flash/tear/
  exception efektleri ve sahne bazlı müzik.
- **Şiir mini-oyunu:** defter sahnesi, 228 kelimelik havuz, 2x5 ızgara, fare ile
  seçim, hover sesi, ilerleme göstergesi, sticker salınımı/zıplaması ve
  itibar puanı hesabı.
- **Hikâye akışı:** ch0 → şiir → ch1 → ch2 → ch3 → ch4 → ch5 → ch10 (Act 2
  glitch girişi) → ch20 → ch21_main → ch21_end → endgame → credits. ch0–ch5,
  ch10, ch20, ch21, ch22, ch23, ch30 (Act 3 Monika odası ana girişi, itiraf,
  Monika'nın Happy End şiiri ve sadeleştirilmiş konu döngüsü) ve ch40 (Act 4
  epiloğu, sadeleştirilmiş clearnormal sonu) port edildi. Act 2 ve Act 4 ana
  rotaları tamamlandı; Act 3'ün rastgele konu/efekt içeriği kısmen sade.
- **Kredi sekansı:** Monika kredi şiiri, 10 kredi sayfası, sticker ve konsol
  animasyonları, final kartı ve kredi sonrası hata ekranı.
- **Kaydetme/yükleme:** orijinal DDLC `file_slots` düzeni (menü arka planı,
  sol navigasyon, 3x2 yuva, `slot_idle/hover_background.png`, 276x206 yuva),
  kayıt sırasında 256x144 ekran görüntüsü (`saveN.bmp`) ve `Page 1` etiketi;
  `save1.dat` .. `save6.dat`, ana menü + oyun içi + geçmiş menüsü erişimi,
  fare ve klavye kullanımı, F9/F10 hızlı kayıt/yükleme ve toast bildirimleri.
- **Ayarlar:** metin hızı, otomatik ilerleme gecikmesi, müzik sesi, tam ekran;
  `settings.cfg` kalıcılığı, F11 tam ekran, fare/klavye kullanımı.
- **Yardım ekranı:** ana menü ve geçmiş menüsünden erişim.
- **Oyun menüsü:** ESC ile açılan geçmiş + gezinme ekranı (Return, Save/Load,
  Settings, Help, Main Menu, Quit).

### Henüz yok

- **Act 2 cilası:** özel şiir onay ekranları (Yes/No) ve tam ekran özel şiir
  görüntüleyici (poem_special1..11) eklendi; ch23 rigged-choice ve kanlı
  yuri_kill animasyonları sadeleştirildi; ch21 sonundaki 9 tıklamalı glitch
  menü döngüsü eklendi.
- **Act 3'ün tamamı:** ch30 girişi, itiraf ve Monika'nın şiiri eklendi; orijinal
  56 rastgele konu, glitch efektleri ve `monika.chr` silme mekaniği yerine
  orijinaldeki tüm 54 konu (9 sayfalı menü) + "Delete monika.chr" menüsü kullanılıyor.
- **`script-ch40.rpy` epiloğu:** ana akış ve sadeleştirilmiş `clearnormal`
  sonu eklendi; `clearall` özel sonu ve glitch görselleri/efektleri yok.
- **Şiir sticker glitch varyantları** (kırık/glitch sticker görselleri).
- **Screen tear** efekti yaklaşık olarak renkli yatay bozulma bantlarıyla
  çiziliyor.
- **Kredi ekranı:** orijinaldeki iki sütunlu CG kaydırma ve tam `credits2`
  düzeni yerine sadeleştirilmiş tam ekran sayfalar kullanılıyor.
