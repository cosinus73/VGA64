# VGA64 firmware · C082

**Last archived build** · 1 May 2020, 22:02:19 · PIC16F1947 · MPASM 5.46

The board was at the timing-test stage in this snapshot. Reset leads to a repeating RF0 pulse. The video routine is assembled on page 7 but cannot run from the interrupt vector with the saved settings.

[Derinimo užrašai lietuviškai](DERINIMAS.md) · [Board documentation](../README.md#documentation)

## Execution paths

```mermaid
flowchart TD
    R["0000h · Reset"] --> P["0020h · PPradze"]
    P --> I["Initialize ports and clear INTCON"]
    I --> F["0113h · FSR1 points to PORTF"]
    F --> L["0117h · Clear RF0"]
    L --> H["0118h · Set RF0"]
    H --> G["0119h · GOTO 0117h"]
    G --> L
    V["0004h · Interrupt vector (disabled)"] -.-> A["3800h · Set Hori and test EilNrH"]
    A --> S["3805h · Pulse VidStr on RD1"]
    S --> C["Increment PORTC"]
    C -->|Nonzero| S
    C -->|Zero| N["3809h · Increment line number"]
    N --> T["380Ch · RETURN"]
```

All three line-range labels resolve to 3805h. The following page selection and RETFIE at 380Dh–380Eh are bypassed by RETURN. Review the interrupt exit before enabling interrupts.

## Original files

Create a legacy MPLAB project for PIC16F1947 with absolute code generation. Select the main ASM as the only assembly source. Keep all six include files alongside it with their original names, including spaces. The original workspace and project metadata are excluded.

| File | Role in this revision |
|---|---|
| [Main ASM](CControler%20011-004VaizMon001.asm) | Configuration, vectors, startup and RF0 test |
| [Duom.inc](CControler%20011-004VaizMon001Duom.inc) | Port assignments, constants and RAM layout |
| [Macro.inc](CControler%20011-004VaizMon001Macro.inc) | Processor setup and inherited macros |
| [Proc.inc](CControler%20011-004VaizMon001Proc.inc) | Segment conversion routines, outside the active test path |
| [Pert.inc](CControler%20011-004VaizMon001Pert.inc) | Draft video interrupt handler |
| [PseudoKomandos16F15xx v001.inc](PseudoKomandos16F15xx%20v001.inc) | Assembly helper macros |
| [PIC16F1947.inc](PIC16F1947.inc) | Device definitions |
| [Archived HEX](CControler%20011-004VaizMon001.HEX) | Timing test image, not a video demo |

## Archive checks

The six includes match the MPLAB project file. The archived listing reports 301 words used, 16,083 free, zero errors, zero warnings and one page-boundary message (306). The interrupt vector uses PAGESEL before GOTO. All Intel HEX record checksums passed and all 301 addressed words matched the listing, including user IDs and configuration.

This checks the two archived build outputs against one another. A fresh assembly and a bench test remain open. The source header is dated 4 May 2019. The 2012 date in the project overview refers to the earlier design.
