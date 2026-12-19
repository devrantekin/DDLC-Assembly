#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

die() {
    echo "Hata: $*" >&2
    exit 1
}

# Gerekli araclari ve SDL3 gelistirme paketlerini onceden kontrol et.
for tool in nasm gcc pkg-config; do
    command -v "$tool" >/dev/null 2>&1 || die "'$tool' bulunamadi. Lutfen kurun."
done

for module in sdl3 sdl3-ttf sdl3-image; do
    pkg-config --exists "$module" || die "'$module' pkg-config ile bulunamadi. SDL3 gelistirme paketlerini kurun."
done

mkdir -p build

# Ses: SDL3 dogrudan ogg calamiyor; 1.ogg degisince wav'a cevir.
if [ ! -f assets/bgm/1.wav ] || [ assets/bgm/1.ogg -nt assets/bgm/1.wav ]; then
    [ -f assets/bgm/1.ogg ] || die "assets/bgm/1.ogg bulunamadi."
    command -v ffmpeg >/dev/null 2>&1 || die "assets/bgm/1.wav guncel degil ve ffmpeg bulunamadi."
    ffmpeg -loglevel error -y -i assets/bgm/1.ogg -ar 44100 -ac 2 -sample_fmt s16 assets/bgm/1.wav
fi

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
)

OBJECTS=()
total=${#SOURCES[@]}
index=0

for src in "${SOURCES[@]}"; do
    index=$((index + 1))
    obj="build/$(basename "${src%.asm}").o"
    echo "[$index/$total] Assembling $src..."
    nasm -f elf64 -g -F dwarf "$src" -o "$obj"
    OBJECTS+=("$obj")
done

echo "Linking SDL3..."

SDL_CFLAGS=$(pkg-config --cflags sdl3 sdl3-ttf sdl3-image)
SDL_LIBS=$(pkg-config --libs sdl3 sdl3-ttf sdl3-image)

# shellcheck disable=SC2086
gcc -no-pie -o build/ddlc-assembly \
    "${OBJECTS[@]}" \
    $SDL_CFLAGS $SDL_LIBS -lm \
    -Wl,-z,relro -Wl,-z,now -Wl,-z,noexecstack

echo "Build successful!"
echo "Executable: build/ddlc-assembly"
