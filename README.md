<p align="center">
  <img src="./img.png" alt="Project Banner" width="100%">
</p>

# SMART AGRICULTURE MONITORING SYSTEM🎯 

## Basic Details

### Team Name: SYNTAX DUO

### Team Members
- Member 1: DEVIKA BIJU - College of engineering and management punnapra
- Member 2: KALYANI ANIL - College of engineering and management punnapra

### Hosted Project Link
[mention your project hosted link here]

### Project Description
The project is a smart monitoring system.The project monitors soil moisture and air humidity to observe plant health conditions.It detects whether the soil is dry or wet and display the value of monitoring.The system help in deciding the correct time for irrigation

### The Problem statement
This project solves the problem of improper watering of crops.
Our system solves this by monitoring soil moisture using ESP32 and showing the data in real time, so farmers can make better irrigation decisions.
### The Solution
We solve it by using a soil moisture sensor with ESP32 to continuously monitor the soil condition and display the data in real time.
 Step-by-step solution:
 Soil moisture sensor is placed in the soil.
 The sensor measures the moisture level.
 ESP32 reads the sensor value.
 The data is displayed on a serial monitor or sent to a mobile/cloud app.
 0The farmer checks the moisture level and decides when to irrigate.

---

## Technical Details

### Components Used

- Main components:  ESP32 Development Board
2 Soil Moisture Sensor
3 Jumper Wires
4 Relay
5 DHT11
6 DC motor
- Specifications: 1️ESP32 Development Board
Microcontroller: Tensilica Xtensa 32-bit LX6
Operating Voltage: 3.3V
Input Voltage: 5V (via USB)
Digital I/O Pins: 34
Analog Input Pins: 12-bit ADC (0–3.3V)
Communication: WiFi 802.11 b/g/n, Bluetooth 4.2
Clock Speed: 240 MHz
2️ Soil Moisture Sensor 
Type: Capacitive (more accurate than resistive)
Output: Analog voltage (0–3.3V)
Operating Voltage: 3.3V–5V
Detection Range: 0–100% soil moisture
Response Time: <1 second
3️Power Supply
Input: 5V DC (USB or adapter)
Current: 500mA minimum for ESP32
4️ Data Monitoring
Real-time Monitoring: Yes
Interface: Serial Monitor or Cloud App (Blynk, ThingSpeak)
Alert Feature: Optional notifications if moisture below threshold
5️ Working Environment
Operating Temperature: 0–50°C
Soil Type Compatibility: All agricultural soils
Placement: Insert sensor 2–5 cm deep into soil
- Tools required: Breadboard
jumper wires
USB cable
Laptop/PC with Arduino IDE


---

## Features

List the key features of your project:
- Feature 1:Real time soil monitoring
- Feature 2:Low power consumption
- Feature 3:Alerts and notification
- Feature 4:No manual checking needed

---

## Implementation

#### Components Required

| **S.No** | **Component**                            | **Quantity** | **Specification / Description**                                                                                                 |
| -------- | ---------------------------------------- | ------------ | ------------------------------------------------------------------------------------------------------------------------------- |
| 1        | **ESP32 Development Board**              | 1            | Microcontroller with WiFi & Bluetooth, 3.3V operating voltage, 12-bit ADC for analog readings, 34 GPIO pins, 240 MHz clock      |
| 2        | **Soil Moisture Sensor (Capacitive)**    | 1            | Measures soil moisture, analog output 0–3.3V, operating voltage 3.3–5V, detection range 0–100% soil moisture, fast response <1s |
| 3        | **Jumper Wires (Male-to-Male)**          | 5–10         | For connecting ESP32 to sensor and breadboard, 20–22 AWG                                                                        |
| 4        | **Breadboard (Optional)**                | 1            | For easy connections and prototyping, standard 400–830 tie-points                                                               |
| 5        | **USB Cable (Type C / Micro USB)**       | 1            | To power ESP32 and upload program, 5V DC                                                                                        |
| 6        | **Power Supply (Optional)**              | 1            | 5V adapter if not using USB, minimum 500mA                                                                                      |
| 7        | **Laptop / PC**                          | 1            | To program ESP32 using Arduino IDE or PlatformIO                                                                                |
| 8        | **Multimeter**                           | 1            | To test voltage, continuity, and sensor output                                                                                  |
| 9        | **Measuring Tape / Ruler**               | 1            | To place soil sensor at correct depth (2–5 cm)                                                                                  |
| 10       | **Screwdriver / Small Tools (Optional)** | 1            | For assembly if needed                                                                                                          |
 Soil sensor is placed in soil and connected to ESP32 analog pin for real-time reading.

#### Circuit Setup
 Step 1: Gather Components

ESP32 board

Capacitive soil moisture sensor

Jumper wires

USB cable

Breadboard 

 Step 2: Connect Soil Moisture Sensor to ESP32

VCC of the sensor → 3.3V on ESP32

GND of the sensor → GND on ESP32

AOUT (Analog Output) of sensor → GPIO34 (analog pin) on ESP32

(Use a breadboard for easy connections, or connect wires directly.)

 Step 3: Power the ESP32

Connect ESP32 to USB cable and plug into laptop or 5V adapter

ESP32 will receive power and be ready for programming

 Step 4: Program the ESP32

Open Arduino IDE

Select ESP32 board

Write/upload the program to read analog values from GPIO34

Step 5: Monitor Soil Moisture

Open Serial Monitor in Arduino IDE

The soil moisture readings will appear in real-time

You can also use IoT platforms like Blynk or ThingSpeak to view remotely

 Step 6: Place Sensor in Soil

Insert sensor 2–5 cm deep in the soil

Ensure it is stable and not loose

 Simple Notes

No LEDs or motor is used; this is monitoring only

The analog value tells you if soil is dry or wet:

Higher value → Dry soil

Lower value → Wet soil


---

## Project Documentation

#### Schematic & Circuit

Circuit.jpg

The soil moisture sensor VCC is connected to ESP32 3.3V to power the sensor.

The sensor GND is connected to ESP32 GND for a common reference.

The sensor AOUT (analog output) is connected to GPIO34 (analog input pin) on ESP32 to read soil moisture.

The ESP32 is powered via USB cable to a laptop or 5V adapter.

The ESP32 reads the soil moisture level and displays it on the Serial Monitor or an IoT app.

Schematic.jpg
Schematic Explanation:
The soil moisture sensor measures the water content in the soil and sends an analog signal (AOUT) to the ESP32 analog pin (GPIO34).
The sensor is powered by 3.3V from the ESP32, and its GND is connected to the ESP32 ground.
The ESP32 reads the analog values from the sensor and displays the soil moisture level on the Serial Monitor or optionally uploads it to a cloud platform like ThingSpeak or Blynk for remote monitoring.
This setup is purely for monitoring soil moisture; no LEDs or pumps are connected.
#### Build Photos

Team.png
components.png
build.png
final.png


Components.jpg
*ESP32 Development Board

Soil Moisture Sensor (Capacitive Type)

Jumper Wires

USB Cable / Power Source

Serial Monitor or IoT Platform

Build.jpg
Step 1: Gather Components

ESP32 Development Board

Capacitive Soil Moisture Sensor

Jumper wires

Breadboard 

USB cable for power

Step 2: Connect the Sensor

Connect VCC of the soil moisture sensor → 3.3V on ESP32.

Connect GND of the sensor → GND on ESP32.

Connect AOUT  of sensor to GPIO34  on ESP32.

(Use a breadboard for easy connections if needed.)

Step 3: Power the ESP32

Connect the ESP32 to a USB cable and plug it into a laptop or a 5V adapter.

Step 4: Upload the Code

Open Arduino IDE.

Select the ESP32 board and correct COM port.

Write/upload the code to read soil moisture from GPIO34.

Step 5: Monitor Soil Moisture

Open Serial Monitor in Arduino IDE.

Observe the real-time analog readings from the soil sensor.

Optional: Send data to Blynk or ThingSpeak for cloud monitoring.

Step 6: Place Sensor in Soil

Insert the sensor 2–5 cm deep into the soil.

Ensure it is stable for accurate readings.

Final.jpg


---

#### Bill of Materials (BOM)

| Component | Quantity | Specifications | Price | Link/Source |
|-----------|----------|----------------|-------|-------------|
| Arduino Uno | 1 | ATmega328P, 16MHz | ₹450 | [Link] |
| LED | 5 | Red, 5mm, 20mA | ₹5 each | [Link] |
| Resistor | 5 | 220Ω, 1/4W | ₹1 each | [Link] |
| Breadboard | 1 | 830 points | ₹100 | [Link] |
| Jumper Wires | 20 | Male-to-Male | ₹50 | [Link] |
| [Add more...] | | | | |

**Total Estimated Cost:** collage makerspace

#### Assembly Instructions
Step 1: Prepare Components*
(images/assembly-step1.jpg)


*Step 2: Build the Power Supply*
(images/assembly-step2.jpg)

*Step 3: Add Components*
(images/assembly-step3.jpg)


*Step 4: [Continue for all steps...]*

*Final Assembly:*
(images/final-build.jpg)


---

## Project Demo

### Video
https://drive.google.com/drive/folders/13cAuuWqXIlVBAlUit_AWcuHzSSoEuhYv
 Demonstration of Key Features
1 Real-Time Soil Monitoring

Insert the soil moisture sensor 2–5 cm deep into the soil.

Power the ESP32 via USB.

Open the Serial Monitor in Arduino IDE.

Observation: The ESP32 continuously shows soil moisture values in real-time.

Example: 0–1500 → Wet soil, 2500+ → Dry so

2. Accurate Measurement

Pour water into the soil or let it dry naturally.

Watch the readings change on the Serial Monitor.

Observation: The sensor detects small changes in soil moisture accurately.

3. Manual Decision Support

Set a threshold value in the code, e.g., 2500 for dry soil.

When the sensor value goes above the threshold:

Farmer knows “Soil is dry – irrigation needed.”

Observation: Helps in deciding the right time for watering.

4. IoT Monitoring (Optional)

Connect ESP32 to WiFi and use ThingSpeak or Blynk.
Observation: Soil moisture values appear on your mobile app or cloud dashboard in real-time.
Shows real-time soil moisture readings
Detects changes in soil water content
Helps farmers decide when to irrigate
Optional remote monitoring for convenience
### Additional Demos
[Add any extra demo materials/links - Live site, APK download, online demo, etc.]

---

## Team Contributions

- devika biju: Hardware and Circiut Setup
  kalyani anil: Software and Programming
---

## License

This project is licensed under the [MIT] License - see the [LICENSE](LICENSE) file for details.

---

Made with ❤️ at TinkerHub