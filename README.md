# 🏥 Patient Room Environment & Safety Monitor

A real-time IoT patient room monitoring system built using an **Arduino Uno**, **DHT11** temperature/humidity sensor, **MQ-4** combustible gas sensor, and a **Web Serial live dashboard**. Designed for hospital wards, ICUs, and home-care rooms to detect hazardous air quality or extreme room conditions before they impact patient safety.

---

## ✨ Key Features

- **Real-Time Telemetry:** Streams live temperature, humidity, and gas readings over USB Serial at 9600 baud without requiring external Wi-Fi modules.
- **Dual Audio-Visual Alerts:** Triggers a hardware buzzer on the Arduino Uno alongside a flashing red alert banner and browser speech-synthesis voice warnings.
- **Live Trend Graphs:** Visualizes real-time sensor spikes using HTML5 Canvas charts with zero external dependencies.
- **Incident Audit Log:** Automatically records timestamped alert events for clinical review.
- **Demo Simulation Mode:** Includes an on-screen **Simulate Gas Spike** button for safe live demonstrations.

---

## 🛠️ Hardware & Pin Wiring

| Component | Arduino Uno Pin | Purpose |
| :--- | :--- | :--- |
| **DHT11 Sensor (DATA)** | `D2` | Monitors ambient room temperature (°C) and humidity (%) |
| **MQ-4 Gas Sensor (A0)** | `A0` | Detects methane and combustible gas leaks |
| **Active Buzzer (+)** | `D8` | Sounds local audible alarm when thresholds are exceeded |
| **VCC / GND** | `5V` / `GND` | Common power and ground rails |

---

## ⚠️ Safety Thresholds

| Parameter | Safe Operating Range | Alert Condition |
| :--- | :--- | :--- |
| **Room Temperature** | `20.0°C – 32.0°C` | `< 20.0°C` or `> 32.0°C` |
| **Room Humidity** | `40.0% – 80.0%` | `< 40.0%` or `> 80.0%` |
| **MQ-4 Gas Level** | `≤ 350` (analog reading) | `> 350` |

---

## 🚀 How to Run Locally

1. **Upload Firmware:** Open `patient_monitor.ino` in the **Arduino IDE**, select **Arduino Uno** and your **COM port**, and click **Upload**.
2. **Close Serial Monitor:** Ensure the Arduino IDE Serial Monitor is closed so the COM port is free.
3. **Launch Dashboard:** Open `index.html` in **Google Chrome** or **Microsoft Edge** (or visit the live GitHub Pages URL).
4. **Connect Hardware:** Click **🔌 Connect Arduino USB**, select your Arduino COM port, and view live readings immediately.

---

## 📂 Project Structure

```text
├── index.html            # Live Web Serial monitoring dashboard & offline charts
├── patient_monitor.ino   # Arduino Uno sensor acquisition & JSON serial firmware
└── README.md             # Project documentation
```
