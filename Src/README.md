# STM32 GPIO Driver Led Toggling Assignment

## STM32 Nucleo-F401RE Board Used

## Project Description
This project demonstrates GPIO driver integration with STM32 Nucleo-F401RE onboard hardware and external LEDs using custom GPIO driver APIs.

The project contains two tasks:

### Task 1: Button Controlled LED Toggle
- Onboard push button (PC13) controls onboard LED (PA5).
- Pressing the button toggles LED state.
- LED state persists after button release.
- Single button press changes LED state reliably.

### Task 2: Alternating External LED Blink
Two external LEDs are connected to:
- PA6 → External LED1
- PA7 → External LED2

Behavior:
- LED1 ON while LED2 OFF
- LED1 OFF while LED2 ON
- LEDs blink alternately using software delay.

## Pin Mapping

| Component | GPIO Pin |
|------------|----------|
| Onboard LED | PA5 |
| Push Button | PC13 |
| External LED1 | PA6 |
| External LED2 | PA7 |

## Circuit Diagram
The circuit diagram image is included in this repository.

External LED connections:

PA6 ---- LED1 ---- GND

PA7 ---- LED2 ---- GND

## Project Files
- `main.c` → Main application code
- `demo_video` → Demonstration video
- `wiring_diagram` → Circuit diagram image

## Observations
- GPIO configured using custom GPIO driver APIs.
- No direct register access used in `main.c`.
- Busy-wait delay function used.
- Onboard LED toggles using push button.
- External LEDs blink alternately.
- GPIOA and GPIOC were used for led and push button.





## Author
Sunil