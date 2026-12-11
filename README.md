# Custom Hackpad

![Render1](Gallery/cad/Hackpad_Case_render1.png)

A Custom Macropad, adapted from Hackclubs Hackpad Guide

### Features:
- 8 customisable keys
- 1 Rotary Encoder, acting as a 9th key
- Led Backlights
- 128x32 9.1" OLED screen

## PCB 

![scematic](Gallery/pcb/Screenshot05.png)
![Pcb](Gallery/pcb/Screenshot01.png)

more screenshots in /Gallery

### Keymap

| A | B | C |
| --- | --- | --- |
| D | E | F | 
| G | H | I |

- A : unassigned
- B : Windows macro to open CMD
- C : cycle through encoder Functions
- D : Win + L
- E : F20 ( can be made a mute buton for exampe)
- F : Repeat last key
- G : media prev Track
- H : media pause/play
- I : media next Track


## Case

![Case Top view](Gallery/cad/Hackpad_Case_render2.png)

Consits of a Bottom, a Middle Key Plate and a Top plate.
Bottom And Key Plate are screwed Together, throught the PCB wit Heatset Inserts set into the Holes on the Bottom (M3 x 16mm Screws).
Key PLate and Top are glued together using connection_piece.step to keep them aligned. Note that Key Plate needs to be put below the switches when soldering.

On the PCB, there is a place for a resistor and a a 5th LED. These are ONLY for if you have trouble with powering the LEDs with 5V and giving them 3.3V logic (technically out of spec). This path can be shorted with a short wire across the 2 jumper pads. The 5th Led wpuld act as a sacrificial, to boost the logic voltage of the others. Leave those parts unsoldered if you dont have any problems. Dont short the Jumpers and connect the 5th led at the same time!

## BoM

| Part | Amount | Source|
| :--- | ---: | --- |
| Seeeduino Xiao RP2040 | 1x | Hackpad Kit |
| MX-Style switches + Keycaps | 8x | Hackpad Kit |
| EC11E Rotary Encoder | 1x | Hackpad Kit |
| 128x32 .91“ OLED SSD1306 | 1x | Hackpad Kit |
| SK6812MINI-E Led | 5x | Hackpad Kit |
| 1N4148 Through hole Diodes | 9x | Hackpad Kit |
| M3 x 16mm Screws | 4x | Hackpad Kit |
| M3x5mx4mm heatset inserts | 4x | Hackpad Kit | 
| Every .Step in /production | 1x | 3D printed |
| blank PCB | 1x | ordered from local manufacturer |
