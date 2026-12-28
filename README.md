# VGA64

Minimalist standalone video terminal designed in 2012.

**Firmware · 1 May 2020** — The archived build toggles RF0 for timing tests. The video line routine is present but interrupts are disabled.

[Explore the firmware and execution diagram](Firmware/) · [Open the main assembly file](Firmware/CControler%20011-004VaizMon001.asm) · [Derinimo užrašai lietuviškai](Firmware/DERINIMAS.md)

## Hardware

- PIC16F1947 microcontroller
- AS7C1024 – 128 KiB external SRAM
- 74HC165 parallel-to-serial shift register
- PS/2 keyboard interface
- Discrete video output circuitry
- Custom PCB designed using P-CAD 2001

## Original hardware

![VGA64 PCB](Hardware/Vid2312070028.jpg)

![VGA64 PCB](Hardware/Vid2312070029.jpg)

## Project history

Originally developed as an independent video terminal
for distributed embedded systems.

The project was suspended and is now being revisited
to explore minimalist computing and autonomous
data visualization.

## Documentation

[Original schematic (PDF)](Hardware/VGA%20642.pdf)

## Author

Vidmantas Rugienius – COSINUS
Lithuania
