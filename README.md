# Arduino Stopwatch
## Project Overview
Arduino Uno stopwatch shield using a multiplexed 4-digit common-anode 7-segment display
## Features
- Start/Stop Button
- Reset Button
- Decimal point display
- Arduino Uno Shield PCB

## Hardware Used
- 8 x 330Ω resistors (Through hole, L6.50mm) (**Footprint:** Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P10.16mm_Horizontal)
- 2 x push button switch (Through hole, 6mm x 6mm, Height 5mm, Tactile Switch) (**Footprint:** Button_Switch_THT:SW_PUSH_6mm_H5mm)
- 1 x 4 digit 7 segment (**Footprint:** CA56-12EWA)
- Arduino Uno

## Schematic
<img width="691" height="490" alt="image" src="https://github.com/user-attachments/assets/3f47b4f2-f406-40a0-84c4-49aef75171d8" />
<img width="503" height="477" alt="image" src="https://github.com/user-attachments/assets/cfdb9474-47a1-4184-bf5b-e01df892b466" />

Current-limiting 330Ω resistors connected to each segment (A, B, C, D, E, F, G, DP). 

## Code
Used SevSeg library to simplify the code so as to not write from scratch (which I have done so before)
millis()-based timing

## PCB Layout
<img width="1239" height="942" alt="Screenshot 2026-05-12 222128" src="https://github.com/user-attachments/assets/89243f0a-78d0-4cdb-a9a4-b7e1c5b73eac" />
<img width="1648" height="1227" alt="Screenshot 2026-05-12 153432" src="https://github.com/user-attachments/assets/096c9e05-e813-4712-94a8-f16d28af2e7d" />

Used KiCad's Arduino Uno shield template for the outline of the arduino shield.
