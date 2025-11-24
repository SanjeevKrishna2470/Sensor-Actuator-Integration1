# Arduino Winter Internship 2025 - Task 1: Sensor–Actuator Integration

## Overview
This project implements a real-time temperature monitoring system using an Arduino Uno as part of the Arduino Winter Internship 2025 (FOSSEE, IIT Bombay). The system continuously reads temperature data from an HW-498 analog sensor and controls an LED based on a configurable threshold value, demonstrating a complete sensor-decision-actuator loop.

## Components Required
- Arduino Uno
- HW-498 Analog Temperature Sensor
- 5mm LED
- 220Ω resistor
- Breadboard
- Jumper wires

## Circuit Connections

### HW-498 Temperature Sensor
| Sensor Pin | Function | Arduino Pin |
|------------|----------|-------------|
| Left       | GND      | GND         |
| Middle     | Signal   | A0          |
| Right      | VCC      | 5V          |

### LED
| LED Pin           | Connection          |
|-------------------|---------------------|
| Anode (long leg)  | Digital Pin 7       |
| Cathode (short leg) | 220Ω resistor → GND |

## How It Works
1. The HW-498 sensor outputs an analog voltage proportional to temperature
2. Arduino reads the sensor value (0–1023 range) via analog pin A0
3. The value is displayed on the Serial Monitor every 500ms
4. When the reading exceeds the threshold (495), the LED turns ON
5. When the reading falls below the threshold, the LED turns OFF

## Configuration
Adjust `TEMP_THRESHOLD` in the code based on your environment and sensor calibration. Monitor the Serial output at 9600 baud rate to determine an appropriate threshold value for your setup.

## Features
- Real-time temperature monitoring
- Serial output for debugging and calibration
- Automatic LED control based on temperature threshold
- 500ms refresh rate for responsive feedback

## Repository Contents
- `project.ino` - Arduino sketch
- `README.md` - Project documentation
- Circuit diagram
- Demo video

## Author
Sanjeev Krishna S