# DDLC Assembly

Doki Doki Literature Club'ın SDL3 üzerinde, saf x86-64 assembly (NASM) ile
yazılan bir portu.

## Gereksinimler

- NASM, GCC
- SDL3, SDL3_ttf, SDL3_image geliştirme paketleri
- ffmpeg (ses dönüşümü için)

## Derleme ve çalıştırma

```bash
./scripts/build.sh
./build/ddlc-assembly
```

Oyun varlıkları (`assets/`) çalışma dizinine göre çözülür; ikili başka bir
dizinden başlatılsa bile proje kökü otomatik bulunur.

## Kontroller

| Tuş | İşlev |
| --- | --- |
| Sol tık / Enter | Diyalogu ilerlet |
| ESC | Menüde: çıkış. Oyun sahnesinde: ana menüye dön |
| F1-F8 | (Oyun sahnesi, demo) sprite efektleri: belirme, sink, hop, dip, panic, kaybolma, soldan girme, sola çıkma |

İsim ekranında yalnızca harfler kabul edilir, en fazla 12 karakter. Girilen
isim `playername` dosyasında saklanır ve diyaloglarda `[player]` yerine
kullanılır.

## Durum

- Ana menü, splash, isim girişi: orijinalle piksel düzeyinde eşleşiyor.
- Diyalog sistemi: kelime sarma, daktilo efekti, isim kutusu, CTC animasyonu,
  hızlı menü, `{i}` italik etiketi.
- Oyun sahnesi: çok karakterli sprite slotları, ifade tablosu, orijinal ATL
  transformları (`t11`, `s11`, `h11`, `dip`, `panic`, `thide`, `l41`, `lhide`,
  `f31/f32/f33` focus), sahne geçişleri (`wipeleft`, `wipeleft_scene`).
- Hikâye: ch0'ın bir bölümü port edildi; ch0'ın geri kalanı, şiir mini-oyunu
  ve ch1-ch4 henüz yok.
