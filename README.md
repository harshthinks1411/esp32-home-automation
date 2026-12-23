# ESP32 Home Automation

By **Harshad Jadhav**

## Features
- Control 4 relays from a phone web page on home Wi-Fi
- No app needed, works in browser

## Hardware required
- ESP32 DevKit
- 4-channel relay module (opto-isolated preferred)
- 5V supply

## Wiring
| Component pin | ESP32 / board pin |
|---|---|
| Relay 1 IN | GPIO26 |
| Relay 2 IN | GPIO27 |
| Relay 3 IN | GPIO14 |
| Relay 4 IN | GPIO12 |
| Relay VCC/GND | 5V / GND |

## How to upload / run
Put your Wi-Fi name/password in placeholders, upload, open Serial Monitor for IP address, open that IP in phone browser (same Wi-Fi).

> **Safety:** Mains (230V) wiring can kill. Use opto-isolated relays, proper insulation and enclosure, keep low-voltage and mains sides separate, and take help of a qualified electrician for mains connections. Test first with LEDs / low-voltage loads only.

## Author
Harshad Jadhav
