# Arduino Stopwatch
## Project Overview
Arduino Uno stopwatch shield using a multiplexed 4-digit common-anode 7-segment display
## Features
- Start/Stop Button
- Reset Button
- Decimal point display
- Arduino Uno Shield PCB

## Hardware Used
- 8 x 330Ω resistors (Through hole, L6.50mm)

(**Footprint:** Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P10.16mm_Horizontal)
- 2 x push button switch (Through hole, 6mm x 6mm, Height 5mm, Tactile Switch)

(**Footprint:** Button_Switch_THT:SW_PUSH_6mm_H5mm)
- 1 x 4 digit 7 segment

(**Footprint:** CA56-12EWA)
- Arduino Uno

## Pin Mapping
Connected circuit on the Wokwi simulator to the Arduino Uno using the diagram below

Current-limiting 330Ω resistors connected to each segment (A, B, C, D, E, F, G, DP). 

<img width="80%" height="979" alt="Screenshot 2026-05-13 231720" src="https://github.com/user-attachments/assets/2af4b4c8-1b20-4199-abf0-b9a942ce6651" />
<img width="50%" height="256" alt="4digit7segment pinout schematic" src="https://github.com/user-attachments/assets/2ea331c4-72e1-4247-a93f-31a1b8280a3e" />

| Arduino Pin | Function |
|---|---|
| D13 | CA1 |
| D12 | a |
| D11 | f |
| D10 | CA2 |
| D9 | CA3 |
| D8 | b |
| D7 | e |
| D6 | d |
| D5  | DPX |
| D4  | c |
| D3 | g |
| D2 | CA4 |
| A0  | Start/Stop Button |
| A1  | Reset Button |

## Schematic
<img width="88%" height="1000" alt="Screenshot 2026-05-13 230558" src="https://github.com/user-attachments/assets/c5cd9e8e-b38f-43e8-9848-448913c83627" />

## Code
Used the SevSeg library to simplify multiplexed 7-segment display handling.

Used non-blocking millis()-based timing instead of delay() to allow responsive button handling and stable display refreshing.

Link to Code: [Code](4digit7segment%20stopwatch%20(Wokwi)/sketch.ino)

## PCB Layout
<img width="48%" height="942" alt="Screenshot 2026-05-12 222128" src="https://github.com/user-attachments/assets/fa596b7a-efaa-484b-8020-177efd041e7a" />
<img width="48%" height="1227" alt="Screenshot 2026-05-12 153432" src="https://github.com/user-attachments/assets/72069eaa-6862-47c4-ada7-6e0636a480e7" />

Designed using KiCad's Arduino Uno shield template

Kept re-routing and adjusting component pins placement to be able to route the traces properly without crossing each other.

PCB manufactured using JLCPCB.
