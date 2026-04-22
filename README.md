# 📺 iGlow: An Interactive LED Night Light

A retro TV / iMac-inspired interactive night light built with Arduino Leonardo! 

<img width="1691" height="926" alt="Screenshot 2026-04-22 at 2 57 59 AM" src="https://github.com/user-attachments/assets/9f14203c-f5a6-45fd-bcf3-ad241dc00525" />
<img width="722" height="376" alt="Screenshot 2026-04-22 at 3 01 23 AM" src="https://github.com/user-attachments/assets/512863ac-779e-4d2b-bf44-8292f253eab2" />


## Demo

Press the mode button on top of the TV to cycle through 3 modes. Each mode offers a unique lighting and interaction experience.

---

<img width="698" height="403" alt="Screenshot 2026-04-22 at 2 59 50 AM" src="https://github.com/user-attachments/assets/15649a6e-f3fb-4f67-bdf8-138464c6d7cb" />
<img width="730" height="401" alt="Screenshot 2026-04-22 at 2 59 32 AM" src="https://github.com/user-attachments/assets/b7f2f6cc-e702-4b2a-b1e1-405d6f5c939d" />
<img width="735" height="396" alt="Screenshot 2026-04-22 at 2 59 10 AM" src="https://github.com/user-attachments/assets/11780804-c97a-4d24-b83e-a980282c9814" />
<img width="730" height="403" alt="Screenshot 2026-04-22 at 2 58 59 AM" src="https://github.com/user-attachments/assets/490f3f38-142e-417f-9efa-4349ba3df31b" />




## Modes

### Mode 1 — Color Scenes (Photocell)
The RGB LED crossfades through 3 curated color scenes. Brightness is **inversely proportional** to ambient light — the darker the room, the brighter the LED.

- Press the **scene button (A0)** to switch between scenes:
  - 🌸 Rose Pink
  - 🌅 Sunset (orange → red)
  - 🌿 Greenery (green tones)

### Mode 2 — Graphite Antenna Dimmer
Slide the paper clip along the graphite-coated cardstock antenna on the side of the TV to dim or brighten the LED. A lo-fi resistive sensor inspired by pencil-on-paper conductivity.

### Mode 3 — Music Player
Rotate the potentiometer knob to select one of 3 songs played on the piezo buzzer. The RGB LED crossfades through colors while the music plays.

- **Left** — Never Gonna Give You Up (Rick Astley)
- **Middle** — Zelda's Lullaby
- **Right** — Memories (Maroon 5)

A ding sound plays when switching songs.

---

## Hardware

| Component | Pin |
|-----------|-----|
| RGB LED Red | Pin 6 |
| RGB LED Blue | Pin 5 |
| RGB LED Green | Pin 3 |
| RGB LED Common Cathode | GND |
| Mode Button | A1 |
| Scene Button (Switches scene (color) while on mode 1 between 3 colors) | A0 |
| Potentiometer (wiper) | A3 |
| Photocell | A2 |
| Graphite Slider | A4 |
| Piezo Buzzer | Pin 9 |

---
<img width="695" height="408" alt="Screenshot 2026-04-22 at 3 00 58 AM" src="https://github.com/user-attachments/assets/3b4fb24b-dcea-4362-94f1-8231dd79ea64" />
<img width="552" height="338" alt="Screenshot 2026-04-22 at 3 00 44 AM" src="https://github.com/user-attachments/assets/e4335144-2476-4846-807c-c0a57fd6225b" />
<img width="694" height="405" alt="Screenshot 2026-04-22 at 3 00 23 AM" src="https://github.com/user-attachments/assets/95ef672e-2c91-4671-aa47-5573ca53ade7" />
<img width="716" height="365" alt="Screenshot 2026-04-22 at 3 00 16 AM" src="https://github.com/user-attachments/assets/ea4a9c6e-01a4-4b63-a568-69266cfddf23" />
<img width="699" height="408" alt="Screenshot 2026-04-22 at 3 00 06 AM" src="https://github.com/user-attachments/assets/8347ffe5-3740-4596-b7f1-d1d6d72053d6" />




## Physical Build

- Cardboard iMac-inspired enclosure
- Tracing paper screen for light diffusion
- Graphite-coated cardstock antenna on the side
- Mode button mounted on top of the box
- Potentiometer knob on the side

---

## AI Usage

Claude was used throughout this project for:
- Circuit debugging and wiring guidance
- (Some) Arduino code generation and iteration
- Learning electronics concepts more in depth (Ohm's Law, voltage dividers, PWM, pull-up resistors)
- Debugging specific issues (floating pins, timer conflicts, analog input calibration)

---
