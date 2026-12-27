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
`SDL_AUDIODRIVER=dummy`) ve üç şeyi denetler:

- **exprcheck** - ifade tablosundaki her katman indeksinin geçerli bir dosyaya
  işaret ettiğini ve karakter alanının tutarlı olduğunu.
- **scriptcheck** - senaryo girdilerindeki tip, karakter, ifade, transform,
  arka plan ve müzik indekslerinin geçerli olduğunu.
- **allcomp** - her ifadenin gerçekten boş olmayan bir texture'a derlendiğini
  (tüm katmanları yükleyip piksel sayarak).

Ek olarak geliştirme sırasında tüm ch0 senaryosunu headless baştan sona
oynatan bir duman testi kullanıldı; çökme olmadan tamamlanıyor.

## Kontroller

| Tuş | İşlev |
| --- | --- |
| Sol tık / Enter | Diyalogu ilerlet |
| ESC | Menüde: çıkış. Oyun sahnesinde: ana menüye dön |
| F1-F8 | (Oyun sahnesi, demo) sprite efektleri: belirme, sink, hop, dip, panic, kaybolma, soldan girme, sola çıkma |

İsim ekranında yalnızca harfler kabul edilir, en fazla 12 karakter; boş isim
onaylanmaz. Girilen isim `playername` dosyasında saklanır ve diyaloglarda
`[player]` yerine kullanılır.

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

Proje şu an **ch0'ın tamamını oynatabilecek** seviyede.

### Hazır

- **Açılış, ana menü, isim girişi:** orijinal yerleşim ve animasyonlarla;
  projenin kendi ölçümlerine göre orijinalle piksel düzeyinde eşleşiyor.
- **Diyalog sistemi:** kelime sarma (744 px), 50 cps daktilo efekti, isim
  kutusu, CTC animasyonu, hızlı menü, `{i}` italik etiketi ve `[player]`
  yer tutucusu.
- **Oyun sahnesi:** aynı anda 5 sprite slotu, z-sıralaması, 72 katman
  görselinden 85 ifade, 35 transform (`t/s/h/f/l`, `dip`, `panic`, `thide`,
  `lhide`), `dissolve`/`wipeleft`/`wipeleft_scene` geçişleri ve sahne bazlı
  müzik (orijinal döngü noktalarıyla).
- **Şiir mini-oyunu:** defter sahnesi, 228 kelimelik havuz (orijinal
  `poemwords.txt` puanlarıyla), 2x5 kelime ızgarası, fare ile seçim, ilerleme
  göstergesi ve karakter tepkileri. 20 kelime sonunda kazanan ve itibar
  puanları (-1/0/+1) orijinal eşiklerle hesaplanır. Sticker'ların sürekli
  salınımı ve glitch varyantları henüz yok.
- **Hikâye:** ch0 tamamen port edildi. Resmî DDLC 1.1.1 senaryosundaki 345
  konuşma satırının tamamı sırası ve konuşanlarıyla eşleşiyor. ch1'in giriş
  bölümü (`ch1_main`: kulüp günü, karakter atışmaları, şiir değişimi) de port
  edildi. Akış: ch0 -> şiir mini-oyunu -> ch1 -> ch2_main (ikinci kulüp günü).
- **ch2_main:** 211 konuşma satırıyla birebir port edildi; beyaz ekran
  parlaması + slap sesi (`play sound`/`show white`) ve `f41`/`hf32`
  transformları eklendi.
- **ch2_end:** festival hazırlığı ve eve dönüş sahnesi (310 satır + son
  seçim ve Natsuki/Yuri/Sayori dalları) port edildi. `[ch2_winner]` yer
  tutucusu, menü seçeneklerinde yer tutucu genişletme ve `t8` müziği eklendi.

### Henüz yok

- **credits** (basitleştirilmiş): 10 kredi sayfası (CG + başlık/isim), `end-voice`
  ve `credits` müzikleri, final kartı. Orijinaldeki kayan yazılar, `mcredits`
  katmanları ve `credits2` animasyonları (kaynakta görselleri olmadığı için) yok.
- **screen tear** efekti yaklaşık olarak renkli yatay bozulma bantlarıyla çiziliyor.
- **ch5:** Festival günü ve Sayori'nin odası sahnesi (`ch5_main`) port
  edildi; `sayori_confess` dalları, `s_kill_*` CG'leri ve `td` müziği.
  `ENTRY_WAIT` ile `pause` tabanlı zamanlamalar, sahte Ren'Py hata ekranı
  (`ENTRY_EXCEPTION`), noise/vignette/splash glitch katmanları ve endgame
  ekranı (`endgame_script`) eklendi.
- **ch4:** Pazar günü (`ch4_main`), Natsuki ve Yuri'ye özel ev sahneleri
  (`ch4_exclusive_*`, CG'lerle), `ch4_end` ve itiraf/arkadaşlık sonları
  (`ch4_end_yes`/`ch4_end_no`) port edildi. Yeni arka planlar, 371 ifade.
- **ch3:** `ch3_main` (başlangıç dalları ve exclusive çağrıları), üçüncü şiir
  metinleri (s3/n3/y3/m3 + y3b/n3b), ch3 şiir tepkileri (Sayori/Natsuki/Yuri/
  Monika) ve `ch3_end` (menüler ve dört karakter dalı) port edildi.
  `[ch4_name]`, `[currentname]` yer tutucuları; `help_sayori`/`help_monika`,
  `ch4_scene`, `*_exclusivewatched`, `*_read3` değişkenleri eklendi.
- **ch2 exclusive sahneleri:** Sayori, Natsuki ve Yuri için
  `*_exclusive_2` sahneleri (CG'lerle) port edildi; CG katman sayısı 16'ya
  çıkarıldı, CG fade-in/out etkinleştirildi, `smack` sesi ve `t9` müziği eklendi.
- Şiir paylaşımında kelime bazlı tepkiler (itibar puanları hesaplanıyor ama
  henüz kullanılmıyor)
- **Hızlı menü işlevleri:** History/Skip/Auto/Save/Load/Settings yalnızca
  çiziliyor, tıklamaları işlenmiyor
- **Kaydetme/yükleme sistemi**
- **`ch0_kill` anti-tamper dalı:** orijinalde `characters/monika.chr` yoksa
  tetiklenir; portta .chr mekanizması olmadığı için bu dal yok
