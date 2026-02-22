# Circuit Diagrams Documentation for ESP32 Automatic Bell System

## Table of Contents
1. [Overview](#overview)
2. [Wiring Instructions](#wiring-instructions)
3. [Safety Guidelines](#safety-guidelines)
4. [ASCII Circuit Diagrams](#ascii-circuit-diagrams)
5. [Pin Configuration](#pin-configuration)
6. [Block Diagram](#block-diagram)
7. [Hardware Components](#hardware-components)
8. [Testing Procedures](#testing-procedures)
9. [Troubleshooting Guide](#troubleshooting-guide)

---

## Overview
This documentation provides comprehensive information on the circuit diagrams, wiring, and connections for the ESP32 Automatic Bell System. The system integrates relay modules, 230V AC bells, and 5V buzzers for educational and practical applications.

## Wiring Instructions
1. **Relay Module Connections:**  
   Connect the relay module to the ESP32 as follows:  
   - **IN1:** GPIO Pin (e.g., GPIO 23)
   - **GND:** Ground
   - **VCC:** 5V Power Supply

2. **230V AC Bell Wiring:**  
   Connect as per your local regulations, ensuring that the relay is wired to control the 230V AC bell.

3. **5V Buzzer Connections:**  
   - Connect the **positive** terminal to another GPIO pin (e.g., GPIO 22).
   - Connect the **negative** terminal to Ground.

## Safety Guidelines
- Always work with the ESP32 and components in a dry environment to mitigate the risk of short circuits.
- When working with high voltage (230V AC), ensure to abide by safety protocols to prevent electric shock.
- Use proper insulation and housing for high voltage components.

## ASCII Circuit Diagrams
```
          +----------+
          |  ESP32   |
          +----+-----+
               | GPIO
               | 23
               |        +---------+
               +------->| RELAY   |------- AC BELL
               |        +---------+
               |        | GND     |  
               +------->| VCC     |  5V
                        +---------+
                           |  |
                           |  +-------> BUZZER
                           +------------------>
```

## Pin Configuration
| Pin | Function          |
|-----|------------------|
| 23  | Relay Control     |
| 22  | Buzzer Control    |
| GND | Ground            |
| VCC | +5V Supply        |

## Block Diagram
```
                         +--------------+
                         |   ESP32      |
                         +--------------+
                                |  
                    +-----------+-----------+
                    |                       |
                 RELAY                    BUZZER
                 CONTROL                 CONTROL
                 (230V AC)               (5V)
```

## Hardware Components
1. ESP32 Development Board
2. Relay Module
3. 230V AC Bell
4. 5V Buzzer
5. Power Supply
6. Connecting Wires

## Testing Procedures
- After completing the wiring, power the system through the ESP32.
- Use a simple program to toggle the GPIO pins connected to the relay and buzzer to ensure they function correctly.

## Troubleshooting Guide
1. **Problem:** The bell does not ring.  
   **Solution:** Check the 230V AC connections and ensure the relay is functioning.
2. **Problem:** The buzzer does not sound.  
   **Solution:** Verify the GPIO pin configuration and ensure it's correctly connected.
3. **Problem:** ESP32 not powering on.  
   **Solution:** Check the power supply and connection to the ESP32.

---

Please follow this guide for setting up and troubleshooting your ESP32 Automatic Bell System. Always adhere to safety guidelines when working with electrical components.