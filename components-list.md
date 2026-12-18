
# Components List – Solar EV Robot Car

## 1. Main Components

| S.No | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino UNO | 1 | Main controller |
| 2 | HC-05 Bluetooth Module | 1 | Wireless control using a smartphone |
| 3 | L298N Motor Driver | 1 | Controls motor direction and speed |
| 4 | 12V Yellow TT DC Gear Motors | 4 | Drives the robot car |
| 5 | DCX Li-ion Battery Pack (21.6V nominal, 25.2V maximum) | 1 | Main power source |
| 6 | Solar Panel (7W, 7.2V) | 1 | Solar energy source |
| 7 | XL6009 Boost Converter | 1 | Increases solar panel voltage |
| 8 | CC/CV Charging Module | 1 | Intended charging-control stage; specifications need verification |
| 9 | Robot Car Chassis | 1 | Supports all components |
| 10 | Connecting Wires | As required | Electrical connections |
| 11 | Switch | 1 | Main power control |
| 12 | Fuse | 1 | Electrical overcurrent protection |

## 2. Software and Tools

- Arduino IDE
- Embedded C / Arduino Programming
- Bluetooth Controller App
- GitHub
- USB Cable

## 3. Project Working

1. The solar panel converts sunlight into electrical energy.
2. The XL6009 boost converter increases the panel voltage.
3. A correctly specified CC/CV charging circuit is required before connecting to the battery.
4. The battery supplies power to the robot car through suitable voltage regulation.
5. The Arduino UNO receives movement commands through the HC-05 Bluetooth module.
6. The L298N motor driver controls the direction and speed of the motors.

## 4. Important Safety Notes

- The XL6009 is a boost converter, not a lithium battery charger.
- Verify the battery configuration and CC/CV module specifications before connecting the solar charging circuit.
- Do not connect the 21.5V adapter directly to the battery unless its compatibility is confirmed.
- Use suitable regulated power supplies for the motors and Arduino.
- Check the combined motor current and L298N ratings before operating four motors.
- The battery's built-in BMS does not replace correct charging equipment or an appropriately rated fuse.

## 5. Project Information

**Project Name:** Solar EV Robot Car  
**Controller:** Arduino UNO  
**Communication:** Bluetooth (HC-05)  
**Power Source:** Li-ion Battery with Solar-Assisted Charging  
**Developer:** Ameer Hasan
