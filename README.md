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

## Schematic
<img width="48%" height="979" alt="Screenshot 2026-05-13 231720" src="https://github.com/user-attachments/assets/2af4b4c8-1b20-4199-abf0-b9a942ce6651" />
<img width="48%" height="1000" alt="Screenshot 2026-05-13 230558" src="https://github.com/user-attachments/assets/c5cd9e8e-b38f-43e8-9848-448913c83627" />

Current-limiting 330Ω resistors connected to each segment (A, B, C, D, E, F, G, DP). 

## Code
Used SevSeg library to simplify the code to not write from scratch (which I have done so before)
millis()-based timing

## PCB Layout
<img width="48%" height="942" alt="Screenshot 2026-05-12 222128" src="https://github.com/user-attachments/assets/fa596b7a-efaa-484b-8020-177efd041e7a" />
<img width="48%" height="1227" alt="Screenshot 2026-05-12 153432" src="https://github.com/user-attachments/assets/72069eaa-6862-47c4-ada7-6e0636a480e7" />

Used KiCad's Arduino Uno shield template for the outline of the Arduino shield.

Kept re-routing and adjusting component pins placement to be able to route the traces properly.
