# Firmware

Skeleton only. It has not been compiled or flashed.

- Target: Raspberry Pi Pico.
- `include/pins.h`: provisional pin map (change freely; match your wiring).
- `src/main.cpp`: input scan loop with placeholders for USB output, debounce and lever calibration.

Open decisions: USB mode (see `docs/spec.md`) and framework (Arduino-Pico via PlatformIO, or pico-sdk).
