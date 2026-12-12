# Task 03: Network-Connected Device

## Overview
This project implements a network-connected IoT device (`[ESP32 / Wokwi]`) that connects to Wi-Fi, reads sensor data at a regular interval, drives a local actuator based on a threshold, and transmits JSON telemetry over HTTP.

## Components & Network Setup
- **Controller / Simulator:** `[ESP32 / Wokwi]`
- **Connectivity:** `Wi-Fi (STA mode)` + `HTTP POST (JSON payload)`
- **Sensor (Input):** `[e.g., Potentiometer / LDR / DHT22 on GPIO 34]`
- **Actuator / Indicator:** `[e.g., Alert LED / Buzzer on GPIO 25, Status LED on GPIO 2]`

## Pin Mapping
| Component | Pin Name | Controller Pin | Notes |
| :--- | :--- | :--- | :--- |
| `[Sensor]` | `[SIG / AO]` | `[GPIO 34]` | `[Analog input (0-4095)]` |
| `[Status LED]` | `[Anode]` | `[GPIO 2]` | `[Indicates Wi-Fi connection status]` |
| `[Actuator]` | `[IN / Anode]` | `[GPIO 25]` | `[Active when sensor >= threshold]` |
| `Common Ground` | `GND` | `GND` | `Shared ground across circuit` |

## Wiring Diagram
The circuit wiring diagram is saved in [`wiring/wiring-diagram.png`](wiring/wiring-diagram.png).

## How It Works
1. **Wi-Fi Connection:** Connects to the configured SSID (`Wokwi-GUEST` in simulation or your Wi-Fi network on hardware) and prints the assigned IP address.
2. **Periodic Sampling & Control:** Every `[3000 ms]`, reads the sensor value, updates the local actuator state, and logs status to Serial.
3. **Network Telemetry:** Sends a JSON payload (`device`, `sensorValue`, `alert`) via HTTP POST to the target endpoint and logs the HTTP response code.

## How to Run & Test
1. Open [`src/main.ino`](src/main.ino) in Arduino IDE (with ESP32 board package installed) or `[Wokwi]`.
2. Wire components according to [`wiring/wiring-diagram.png`](wiring/wiring-diagram.png).
3. Update `WIFI_SSID`, `WIFI_PASSWORD`, and `SERVER_URL` if testing on real hardware or a custom endpoint.
4. Start the simulation/upload code and open the **Serial Monitor** at `115200` baud to verify Wi-Fi connection, actuator response, and HTTP status codes.

## Repository Structure
```text
task-03-network-device/
├── src/
│   └── main.ino
├── wiring/
│   └── wiring-diagram.png
└── README.md
