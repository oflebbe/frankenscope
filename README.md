# Frankenscope

Dokumentation Umbau eines Mikroskops auf einen alten Reprap

Link auf Schlitten:
https://www.printables.com/model/45884-e3d-v5-compatible-lm8uu-x-carriage-for-prusa-mende/files

gregs-x-carriage

Alternativer Kopf für Halter Mikroskop: mikroskop_v3.scad

## Step Down Converter

Schaltplan für den Step Down Converter: (Figure 15)
https://www.onsemi.com/download/data-sheet/pdf/lm2596-d.pdf

Das Stellpoti R2 war defekt. R1=330 Ohm 1k ergibt 5V ausgang

## Schaltplan für Keypad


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
