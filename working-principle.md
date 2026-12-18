
# Working Principle – Solar EV Robot Car

## 1. Introduction

The Solar EV Robot Car is an Arduino-based robotic vehicle that uses Bluetooth technology for wireless movement control and solar energy as an additional source of electrical energy. The system combines renewable energy, battery storage, and embedded control technology.

## 2. Solar Energy Conversion

The solar panel (7W, 7.2V) captures sunlight and converts it into electrical energy. The XL6009 boost converter increases the panel voltage. A suitable CC/CV lithium battery charging circuit is required to regulate the charging process before energy reaches the battery.

## 3. Battery Power Supply

The DCX lithium-ion battery pack stores electrical energy and supplies power to the robot car. Suitable voltage regulators are required to provide the correct voltage to the motors and electronic components.

## 4. Bluetooth Communication

The HC-05 Bluetooth module connects the Arduino UNO to a smartphone. When the user presses a direction button in a Bluetooth controller application, the module sends a command to the Arduino.

The main commands are:

- F – Forward
- B – Backward
- L – Left
- R – Right
- S – Stop

## 5. Arduino Control System

The Arduino UNO receives Bluetooth commands and processes them according to the programmed instructions. It sends control signals to the L298N motor driver.

## 6. Motor Control

The L298N motor driver controls the direction and speed of the DC motors. The four TT gear motors are arranged as left and right motor groups. Their operation allows the vehicle to move forward, backward, left, right, and stop.

## 7. Overall Working Process

1. The solar panel receives sunlight and generates electrical energy.
2. The boost converter increases the panel voltage.
3. A suitable charging circuit regulates the energy supplied to the battery.
4. The battery supplies power to the vehicle's electrical system.
5. The smartphone sends movement commands through Bluetooth.
6. The Arduino UNO processes the received commands.
7. The L298N motor driver controls the motors.
8. The robot car moves according to the selected command.

## 8. Conclusion

The Solar EV Robot Car demonstrates the integration of solar energy, battery storage, Arduino programming, and Bluetooth communication. It provides a practical learning model for renewable energy and wireless robotic vehicle control.

## Project Details

- **Controller:** Arduino UNO
- **Communication:** HC-05 Bluetooth
- **Motor Driver:** L298N
- **Motors:** Four 12V TT DC Gear Motors
- **Solar Panel:** 7W, 7.2V
- **Battery:** DCX Li-ion Battery Pack
- **Developer:** Ameer Hasan
