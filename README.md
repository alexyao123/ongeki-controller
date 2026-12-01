# ONGEKI Controller (from scratch)

A full-size, DIY controller for SEGA's ONGEKI arcade rhythm game: 6 main buttons, a lever, two wall (WAD) inputs, menu buttons, and service buttons, driven by a Raspberry Pi Pico over USB-C.

**Status:** planning / prototyping. Nothing here is built or tested yet.

## Goals
- Full-size layout matching the cabinet (lever travel, button pitch, panel size).
- Pico on a custom main PCB, with a hand-wired prototype first.
- Everything documented well enough that someone else can reproduce it.

## Repo layout
| Path | Contents |
|---|---|
| `docs/spec.md` | Target dimensions and input list (measure and fill in) |
| `docs/bom.md` | Parts list with status per line |
| `docs/roadmap.md` | Build order and milestones |
| `hardware/lever` | Lever and swing mechanism |
| `hardware/wad` | Wall Attack Device (side walls) |
| `hardware/case`, `hardware/panel` | Enclosure and control panel |
| `hardware/pcb` | Main PCB (Pico carrier) |
| `firmware/` | Pico firmware (pin map and skeleton, untested) |

## References and credit
This project is built from scratch, but the following public projects informed the scope and parts list:
- [satorusaka/Ongeki-Con](https://github.com/satorusaka/Ongeki-Con) (CC BY-NC-SA 4.0): full-size build; its parts list was used as a reference for scope. No files were copied.
- [Umi4Life/NAGEKI-3.33](https://github.imc.re/Umi4Life/NAGEKI-3.33): full-size build with lever, case and firmware sections.
- [toxikmango/Ongeki-Lever](https://github.com/toxikmango/Ongeki-Lever): printable lever design.
- [defvs/minigeki](https://github.com/defvs/minigeki): compact build on RP2040.

Check each project's license before reusing any of its files.

## License
Not chosen yet. Decide before accepting contributions (e.g. MIT for firmware, CERN-OHL or CC BY-SA for hardware).
