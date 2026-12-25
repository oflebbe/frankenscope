# Frankenscope

# iMac Late 2009 21,5" (iMac10,1) Umbau

Es ist ein LM215WF3(SL)(A1) Panel.

LVDS Treiber M.NT68676 /  | VS-TY2660

Den 30 pin lvds verbinden. Spannung vom Standby des Netzteils.

Wichtig Die Platinen müssen gegen den Metall Korpus gut isoliert sein.

Netzteil 
Pin 1 : Masse
Pin 4 : 12V  Standby

Power nur über Requst anforderung

# Mikroskop

Dokumentation Umbau eines Mikroskops auf einen alten Reprap

Link auf Schlitten:
https://www.printables.com/model/45884-e3d-v5-compatible-lm8uu-x-carriage-for-prusa-mende/files

gregs-x-carriage

[Alternativer Kopf für Halter Mikroskop](mikroskop_v3.scad)

## Step Down Converter

Schaltplan für den Step Down Converter: (Figure 15)
https://www.onsemi.com/download/data-sheet/pdf/lm2596-d.pdf

Das Stellpoti R2 war defekt. R1=330 Ohm 1k ergibt 5V ausgang

## Schaltplan für Keypad

Pinout ist auf Adafruit zu finden: https://learn.adafruit.com/matrix-keypad/pinouts#3x4-matrix-keypad-pid-3845-3060368

![pinout](https://cdn-learn.adafruit.com/assets/assets/000/089/967/large1024/raspberry_pi_PID3845_pinout.jpg)

# Steuerung Mendel
https://reprap.org/wiki/RAMPS_1.4

# Firmware
Die Firmware meldet sich als
>>> M115
SENDING:M115
FIRMWARE_NAME:Repetier_0.92.9 FIRMWARE_URL:https://github.com/repetier/Repetier-Firmware/ PROTOCOL_VERSION:1.0 MACHINE_TYPE:Mendel EXTRUDER_COUNT:1 REPETIER_PROTOCOL:3
Printed filament:678.89m Printing time:9 days 7 hours 38 min
PrinterMode:FFF

G Codes
https://marlinfw.org/docs/gcode/index.html


Nunchuk Braun: Masse

3 3.3v schwarz
6 sdc rot
4 ground braun 
1 sda gelb 

A4 SDA  A
A5 SCL 