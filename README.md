# ESP32-S3 Touch Sensor Instant ON/OFF

A simple project that demonstrates **instant ON/OFF control** using the **ESP32-S3’s built-in capacitive touch sensors**.  
Two touch inputs (GPIO1, GPIO2) directly toggle two output pins (GPIO48 and GPIO14).

## 🔧 Hardware Overview

| Function | ESP32-S3 Pin |
|-----------|--------------|
| Touch 1   | GPIO1        |
| Touch 2   | GPIO2        |
| Output 1  | GPIO48       |
| Output 2  | GPIO14       |

You can connect LEDs, relays, or MOSFETs to the output pins.

---

## 🧠 How It Works

1. The ESP32-S3’s touch sensing hardware measures changes in capacitance.
2. When a finger touches or nears the pad, the **touchRead()** value increases.
3. Each channel compares its value to a **threshold** (`threshold1`, `threshold2`).
4. If touched, the output pin turns **ON** instantly; otherwise **OFF**.

---

## 🧩 Applications

- Touch-controlled lights or fans  
- Interactive prototypes (touch panels, art installations)  
- Smart furniture or hidden switches  
- Contactless control interfaces

---

## ⚙️ Setup Guide

### 1. Requirements
- ESP32-S3 Dev board (e.g., ESP32-S3-DevKitC-1)
- Arduino IDE or PlatformIO
- Wires, copper pads, or foil for touch input
- LEDs or relay modules for output

### 2. Upload Steps (Arduino IDE)
1. Install **ESP32** board support (Espressif Systems).
2. Select **ESP32S3 Dev Module**.
3. Connect board and select correct COM port.
4. Open `arduino/esp32s3_touch_onoff/esp32s3_touch_onoff.ino`.
5. Adjust thresholds based on readings.
6. Upload and open Serial Monitor (115200 baud).

### 3. Calibrate Thresholds
Watch the values in Serial Monitor:
- Note readings **when untouched** and **when touched**.
- Choose threshold values between them (default = 50000).

### 4. Output Devices
- Connect GPIO48 and GPIO14 to LEDs (with resistors) or relay IN pins.
- Common GND for all.

---

## 🧾 Example Output

```
ESP32-S3 Touch Instant ON/OFF Test
Touch1(GPIO1) val=42500 -> OFF   | Touch2(GPIO2) val=43000 -> OFF
Touch1(GPIO1) val=130000 -> ON   | Touch2(GPIO2) val=135000 -> ON
```

---

## 📁 Repository Structure

```
esp32s3-touch-onoff/
├─ arduino/
│  └─ esp32s3_touch_onoff/
│     └─ esp32s3_touch_onoff.ino
├─ docs/
│  ├─ wiring.md
│  ├─ applications.md
│  ├─ calibration.md
│  └─ troubleshooting.md
├─ LICENSE
└─ README.md
```

---

## 🪪 License

MIT License — Free to use and modify for any purpose.
