# Serial RGB LED Color Controller (Wokwi)

Control a Common-Cathode RGB LED in real time over UART Serial using either **6-digit Hex codes** (`#RRGGBB` or `RRGGBB`) or **comma-separated RGB values** (`R,G,B`). Built and simulated on an **Arduino Uno** in **Wokwi**.

**Live Simulation:** [Open in Wokwi](https://wokwi.com/projects/483216482013927425)

## Features
* **Dual Input Formats:** Accepts `#RRGGBB` hex codes (with or without `#`) and `0–255` comma-separated `R,G,B` values.
* **Safe Value Clamping & Validation:** Clamps RGB channels between `0` and `255` and prints clear error messages on invalid input.
* **PWM Hardware Control:** Drives Red, Green, and Blue channels via PWM pins `9`, `10`, and `11`.

## Hardware & Wiring
| Component | Pin / Value | Connected To |
| :--- | :--- | :--- |
| RGB LED (Common Cathode) | `COM` | Arduino `GND` |
| RGB LED (`R`) | Red Anode | `220Ω` resistor → Arduino Pin `9` (`~PWM`) |
| RGB LED (`G`) | Green Anode | `220Ω` resistor → Arduino Pin `10` (`~PWM`) |
| RGB LED (`B`) | Blue Anode | `220Ω` resistor → Arduino Pin `11` (`~PWM`) |

## Getting Started
1. Launch the simulation directly at [https://wokwi.com/projects/483216482013927425](https://wokwi.com/projects/483216482013927425) (or clone the files into a new Wokwi Arduino Uno project).
2. Click **Start Simulation**.
3. Open the **Serial Monitor**, set the baud rate to **115200**, enter a color code, and press **Enter**.

## Usage Examples
```text
#FF0000      # Red (R:255 G:0 B:0)
00FFFF       # Cyan (R:0 G:255 B:255)
128,0,255    # Purple (R:128 G:0 B:255)
0,0,0        # Turn LED off
