# Arduino 16x2 LCD Menu & RGB LED Controller

An **Arduino Uno** embedded user interface (UI) project using a **16x2 character LCD** (`LiquidCrystal` library in 4-bit mode) and a tactile **push button** (`INPUT_PULLUP`) to navigate through a scrolling color menu and switch the corresponding **Red, Green, or Blue** channels of a common-cathode RGB LED.

---

## Circuit Schematic

![Arduino LCD RGB Schematic](circuit_diagram.png)

---

## Hardware Connections

### 16x2 LCD (4-Bit Mode)
| LCD Pin | Arduino Uno Pin | Description |
| :--- | :--- | :--- |
| **RS** | **Digital Pin 13** | Register Select |
| **E (ENA)** | **Digital Pin 12** | Enable Signal |
| **DB4** | **Digital Pin 11** | Data Bit 4 |
| **DB5** | **Digital Pin 10** | Data Bit 5 |
| **DB6** | **Digital Pin 9** | Data Bit 6 |
| **DB7** | **Digital Pin 8** | Data Bit 7 |
| **RW, GND, LED-** | **GND** | Write Mode & Backlight Ground |
| **VCC, LED+** | **5V** | Power & Backlight Supply |
| **V0** | **GND** (via 1kΩ resistor) | Contrast Adjustment |

### Push Button & RGB LED
| Component | Pin / Terminal | Arduino Uno Pin | Description |
| :--- | :--- | :--- | :--- |
| **Push Button (`S1`)** | Terminal 1 | **Digital Pin 6** | Configured with `INPUT_PULLUP` (Active LOW) |
| **Push Button (`S1`)** | Terminal 2 | **GND** | Common Ground |
| **RGB LED (`D1`)** | **Red Anode** | **Digital Pin 5** | Red Channel Output |
| **RGB LED (`D1`)** | **Green Anode** | **Digital Pin 2** | Green Channel Output |
| **RGB LED (`D1`)** | **Blue Anode** | **Digital Pin 3** | Blue Channel Output |
| **RGB LED (`D1`)** | **Common Cathode** | **GND** (via 220Ω resistor) | Current-Limiting Ground |

---

## Menu Navigation Flow

Pressing the push button cycles the `menu` state (`1` → `2` → `3` → `1`) with a `1000 ms` debounce delay:
1. **Menu State 1 (`>red` / `blue`):** Activates the **Red** LED (`Pin 5` HIGH).
2. **Menu State 2 (`>blue` / `green`):** Activates the **Blue** LED (`Pin 3` HIGH).
3. **Menu State 3 (`>green` / `blue`):** Activates the **Green** LED (`Pin 2` HIGH).

---

## Required Libraries

* **LiquidCrystal** (Built-in standard Arduino library)

---

## How to Run

1. Wire the 16x2 LCD, push button, and common-cathode RGB LED on a breadboard or open the schematic in **Tinkercad Circuits**.
2. Open `lcd_rgb_menu.ino` in the **Arduino IDE**.
3. Select **Arduino Uno** under **Tools > Board** and upload the sketch.
4. Press the push button to step through the LCD cursor (`>`) and illuminate the selected RGB color.
