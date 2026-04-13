# IoT-Based Health Monitoring System

A simulated wearable prototype that reads pulse, SpO2, and body temperature,
displaying vitals in real time via Serial Monitor.

___

## Components
- Arduino Uno R3
- TMP36 Temperature Sensor
- Simulated MAX30102 (Heart Rate + SpO2)

___

## Circuit Diagram
![Circuit Diagram](circuit.png)
___

## How It Works
- Temperature is read from TMP36 sensor via analog pin A0
- Heart rate (60–100 BPM) and SpO2 (95–100%) are simulated
- All vitals print to Serial Monitor every 2 seconds
  
___

## Tools Used
- Arduino C++
- Tinkercad (circuit simulation)
___

## How to Run
1. Open sketch.ino in Arduino IDE
2. Upload to Arduino Uno R3
3. Open Serial Monitor at 9600 baud
4. View live vitals output

___

##  Author
Mehreen Dhillon 
