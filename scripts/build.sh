#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

mkdir -p build

# Ses: SDL3 dogrudan ogg calamiyor; 1.ogg degisince wav'a cevir.
if [ assets/bgm/1.ogg -nt assets/bgm/1.wav ]; then
    ffmpeg -loglevel error -y -i assets/bgm/1.ogg -ar 44100 -ac 2 -sample_fmt s16 assets/bgm/1.wav
fi

echo "[1/9] Assembling main.asm..."
nasm -f elf64 -g -F dwarf src/main.asm -o build/main.o

echo "[2/9] Assembling app.asm..."
nasm -f elf64 -g -F dwarf src/core/app.asm -o build/app.o

echo "[3/9] Assembling window.asm..."
nasm -f elf64 -g -F dwarf src/platform/window.asm -o build/window.o

echo "[4/9] Assembling renderer.asm..."
nasm -f elf64 -g -F dwarf src/platform/renderer.asm -o build/renderer.o

echo "[5/9] Assembling text.asm..."
nasm -f elf64 -g -F dwarf src/ui/text.asm -o build/text.o

echo "[6/9] Assembling image.asm..."
nasm -f elf64 -g -F dwarf src/platform/image.asm -o build/image.o

echo "[7/9] Assembling splash.asm..."
nasm -f elf64 -g -F dwarf src/scenes/splash.asm -o build/splash.o

echo "[8/9] Assembling menu.asm..."
nasm -f elf64 -g -F dwarf src/scenes/menu.asm -o build/menu.o

echo "[9/9] Linking SDL3..."

gcc -no-pie -o build/ddlc-assembly \
    build/main.o \
    build/app.o \
    build/window.o \
    build/renderer.o \
    build/text.o \
    build/image.o \
    build/splash.o \
    build/menu.o \
    $(pkg-config --cflags --libs sdl3 sdl3-ttf sdl3-image) -lm

echo "Build successful!"
echo "Executable: build/ddlc-assembly"
