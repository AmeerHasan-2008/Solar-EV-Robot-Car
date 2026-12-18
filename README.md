# ☀️ Solar EV Robot Car

A solar-assisted, Bluetooth-controlled electric robot car powered by an Arduino UNO.

## 🚀 Project Overview

The Solar EV Robot Car is designed to demonstrate renewable energy integration with an electric vehicle. It uses a solar panel as an additional energy source and Bluetooth technology for wireless control.

## 🔧 Hardware Components

- Arduino UNO
- 4 × 12V Yellow TT DC Gear Motors
- L298N Motor Driver
- HC-05 Bluetooth Module
- 7W, 7.2V Solar Panel
- XL6009 DC-DC Boost Converter
- CC/CV Charging Module (specifications to be verified)
- 25V Li-ion Battery (21.6V nominal, 25.2V maximum)
- Connecting wires and robot chassis

## ⚡ Power System

Solar Panel → XL6009 Boost Converter → Verified CC/CV Charging Stage → Battery

The battery can also be charged separately using its original compatible charger. Solar charging and normal charging are manual, separate connections.

## 🎮 Control System

- Arduino UNO processes Bluetooth commands.
- HC-05 receives commands from a mobile phone.
- L298N controls the DC motors.

## 🌱 Key Features

- Solar-assisted charging concept
- Bluetooth wireless control
- Four-wheel drive concept
- Renewable energy demonstration
- Rechargeable battery system

## 📌 Safety and Compatibility

The charging circuit and motor-driver compatibility must be verified before operation. The XL6009 is a boost converter, not a lithium battery charger. The CC/CV module must be verified for the battery's charging voltage and current.

## 👨‍💻 Developer

**Ameer Hasan**

GitHub: https://github.com/AmeerHasan-2008

## 📜 License

This project is licensed under the MIT License.
