# esp32-python-serial

ESP32 IoT Data Logger (LDR + DHT11 + Python)

## A simple IoT project that reads real-time sensor data from ESP32 and sends it to a Python program for processing.

## Features
 Read LDR (Light Sensor) values
 Read Temperature & Humidity using DHT11
 Send data via Serial (USB)
 Process data using Python
 Real-time monitoring 
 
## System Overview
LDR + DHT11 → ESP32 → Serial → Python → Output
## Components Used

ESP32
DHT11 Sensor
LDR (Light Dependent Resistor)
10k Resistor
Jumper wires
USB Cable

##  Circuit Connections
DHT11: 
      VCC → 3.3V
      GND → GND
      DATA → GPIO 4
LDR (Voltage Divider):
    One side → 3.3V
    Other side → GPIO 34
    10k resistor → GND

## PlatformIO Configuration (platformio.ini)
[env:esp32dev]
platform = espressif32
board = esp32dev
framework = arduino
monitor_speed = 115200
lib_deps =
    adafruit/DHT sensor library
    adafruit/Adafruit Unified Sensor
    
## How to Run
Step 1: Upload Code to ESP32
Open project in VS Code
Use PlatformIO → Upload
Step 2: Close Serial Monitor
(Important: Close it before running Python)
Step 3: Run Python Script
python read_serial.py
Example Output
Raw: 3200,29.00,60.00
LDR: 3200
Temperature: 29.0
Humidity: 60.0
----------------------
## Common Issues
Problem	Solution
No data	Check COM port
Access denied	Close Serial Monitor
ERROR output	Check DHT wiring
Wrong values	Fix LDR resistor connection

## Future Improvements
Save data to database (SQLite)
Build web dashboard (Flask)
Send alerts (Telegram / Email)
Add more sensors

## Author

Harsha G|IoT develaper|python developer 
