# IoT-Based Vehicle Engine Monitoring Using KiwisIoT

## About the Project

The IoT-Based Vehicle Engine Monitoring System is an IoT project designed to monitor selected engine conditions and surrounding environmental parameters.

Using an ESP8266 NodeMCU, DS18B20 temperature sensor, SW-420 vibration sensor, and DHT11 temperature and humidity sensor, the system collects engine-area temperature, vibration, ambient temperature, and humidity readings.

The collected sensor data is sent to the KiwisIoT cloud dashboard through Wi-Fi, allowing users to remotely monitor vehicle engine conditions and view monitoring alerts.

This project demonstrates how IoT technology can be used to build a simple vehicle engine monitoring solution.

## Features

- Engine-area temperature monitoring
- Vibration detection using SW-420
- Ambient temperature monitoring
- Humidity monitoring
- Engine monitoring status alerts
- Wi-Fi connectivity using ESP8266 NodeMCU
- Cloud dashboard monitoring through KiwisIoT
- Remote visualization of sensor data

## Hardware Components

- ESP8266 NodeMCU
- DS18B20 Temperature Sensor
- SW-420 Vibration Sensor Module
- DHT11 Temperature and Humidity Sensor
- 4.7kΩ Resistor
- Jumper Wires
- USB Cable

## Circuit Connections

### DS18B20 Temperature Sensor

| DS18B20 Pin | NodeMCU Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D2 |

A 4.7kΩ pull-up resistor is connected between DATA and 3.3V.

### SW-420 Vibration Sensor

| SW-420 Pin | NodeMCU Pin |
|---|---|
| VCC | 3.3V (if supported) |
| GND | GND |
| DO | D5 |

### DHT11 Sensor

| DHT11 Pin | NodeMCU Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D4 |

## KiwisIoT Dashboard

The project uses KiwisIoT to visualize vehicle engine monitoring information remotely.

The dashboard displays:

- **Channel 0:** Engine-area temperature (°C)
- **Channel 1:** Vibration detection status
- **Channel 2:** Ambient temperature (°C)
- **Channel 3:** Humidity (%)
- **Channel 4:** Overall engine monitoring status

When the engine temperature exceeds the configured demonstration threshold or vibration is detected, the system displays `ENGINE MONITORING ALERT`. Otherwise, it displays `ENGINE STATUS NORMAL`.

## How It Works

The DS18B20 sensor measures temperature at a selected engine-area monitoring point, while the SW-420 sensor detects vibration.

The DHT11 sensor measures surrounding temperature and humidity.

The ESP8266 NodeMCU collects the readings and compares the engine-area temperature with a predefined threshold.

If the temperature exceeds the configured limit or vibration is detected, the system generates an engine monitoring alert.

The NodeMCU then sends the collected sensor readings and monitoring status to the KiwisIoT cloud dashboard through Wi-Fi.

Users can remotely monitor the available engine conditions through the dashboard.

## Applications

- Vehicle engine temperature monitoring
- Engine vibration monitoring demonstrations
- Automotive workshop monitoring
- Vehicle maintenance experiments
- Fleet condition monitoring demonstrations
- IoT-based automotive monitoring projects

## Future Improvements

- GPS-based vehicle tracking
- Mobile notification alerts
- Historical temperature and vibration charts
- Multiple engine temperature sensors
- Battery voltage monitoring
- Engine RPM monitoring through a suitable interface
- Cellular connectivity
- Mobile application integration

## Disclaimer

This is an educational vehicle monitoring prototype, not a certified engine diagnostic or vehicle safety system. The DS18B20 must be installed within its temperature rating and away from moving or hazardous engine components. The SW-420 detects vibration but cannot diagnose engine faults. Do not connect the NodeMCU directly to vehicle electrical or ignition circuits. Use a suitable protected power supply.

## Project Tutorial

Full project tutorial available on Hackster.io:

https://www.hackster.io/kirusokumar/iot-based-vehicle-engine-monitoring-using-kiwisiot-478aaa

## Explore KiwisIoT

I use KiwisIoT to connect my IoT projects with a cloud-based dashboard, making it easy to monitor sensor data and manage connected devices in real time.

**Website:** https://www.kiwisiot.in/

**Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects

Explore KiwisIoT and start building your own connected IoT projects!

---

⭐ If you find this project useful, feel free to explore, modify, and build your own IoT applications!