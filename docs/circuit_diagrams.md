# Circuit Diagrams Documentation

## ESP32 Automatic Bell System Circuit Diagram

### Wiring Connections
1. **ESP32 Pin Configuration**:
    - GPIO Pin 23: Connected to the Relay Module
    - GPIO Pin 22: Connected to the Buzzer
    - GPIO Pin 21: Connected to a Button for manual activation

2. **Relay Module**:
    - Connect VCC of Relay Module to the ESP32 5V
    - Connect GND of Relay Module to the ESP32 GND
    - Connect IN pin on Relay Module to GPIO Pin 23 of ESP32

3. **Buzzer**:
    - Connect positive terminal to GPIO Pin 22
    - Connect negative terminal to GND

4. **Button**:
    - One terminal connected to GPIO Pin 21
    - Other terminal connected to GND

### Safety Considerations
- Ensure that all connections are secure to avoid short circuits.
- Use resistors to avoid excessive current in GPIO pins.
- Power the relay with an appropriate voltage according to the relay specifications.

### Component Specifications
- **ESP32**: Do not exceed the voltage and current ratings. Operating voltage is typically 3.3V.
- **Relay Module**: Ensure it can handle the load being switched. Use a relay with a safe operating voltage and current.
- **Buzzer**: Check the voltage ratings and ensure the buzzer is compatible with the ESP32 GPIO outputs.

### Conclusion
This documentation provides the necessary circuit diagram and safety guidelines for setting up the ESP32 Automatic Bell System. Ensure to follow the wiring instructions and safety considerations for a successful deployment.