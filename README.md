# Arduino Bluetooth Car

A Bluetooth-controlled car project using Arduino with motor control capabilities. This project allows you to control a two-motor car wirelessly through Bluetooth commands.

## Features

- **Forward/Backward Movement**: Drive the car in forward and backward directions
- **Left/Right Turning**: Turn the car left and right
- **Speed Control**: 8 adjustable speed levels (1-8)
- **Stop Function**: Bring the car to a complete stop
- **Serial Communication**: Bluetooth communication via serial interface

## Hardware Requirements

### Arduino Board
- Arduino Uno (or compatible)

### Motor Driver
- L298N Motor Driver Module (or similar)

### Motors
- 2 x DC Motors (for left and right wheels)

### Power Supply
- Battery pack or power supply (6-12V recommended)

### Bluetooth Module
- HC-05 or HC-06 Bluetooth Module

### Additional Components
- Jumper wires
- USB cable for programming

## Pin Configuration

| Component | Pin | Function |
|-----------|-----|----------|
| Right Motor Enable (PWM) | 9 | Speed control |
| Left Motor Enable (PWM) | 10 | Speed control |
| Right Motor Forward | 8 | Direction control |
| Right Motor Backward | 7 | Direction control |
| Left Motor Forward | 6 | Direction control |
| Left Motor Backward | 5 | Direction control |

## Wiring Diagram

### Motor Driver Connections:
- Arduino Pin 9 → L298N IN1 (Right motor speed)
- Arduino Pin 10 → L298N IN2 (Left motor speed)
- Arduino Pin 8 → L298N IN3 (Right motor forward)
- Arduino Pin 7 → L298N IN4 (Right motor backward)
- Arduino Pin 6 → L298N IN5 (Left motor forward)
- Arduino Pin 5 → L298N IN6 (Left motor backward)

### Bluetooth Module Connections:
- HC-05 RX → Arduino TX (with voltage divider)
- HC-05 TX → Arduino RX
- HC-05 GND → Arduino GND
- HC-05 VCC → 5V Power

## Commands

Send these commands via Bluetooth or Serial Monitor to control the car:

| Command | Action |
|---------|--------|
| **F** | Move Forward |
| **B** | Move Backward |
| **L** | Turn Left |
| **R** | Turn Right |
| **S** | Stop |
| **1** | Speed Level 1 (50) |
| **2** | Speed Level 2 (80) |
| **3** | Speed Level 3 (110) |
| **4** | Speed Level 4 (140) |
| **5** | Speed Level 5 (170) |
| **6** | Speed Level 6 (200) |
| **7** | Speed Level 7 (230) |
| **8** | Speed Level 8 (255) |

## Speed Levels

The speed values range from 0 to 255 (PWM):
- Level 1: 50 (Very Slow)
- Level 2: 80 (Slow)
- Level 3: 110 (Below Average)
- Level 4: 140 (Average)
- Level 5: 170 (Above Average)
- Level 6: 200 (Fast)
- Level 7: 230 (Very Fast)
- Level 8: 255 (Maximum)

## Installation

1. Download the `Bluetooth_car.ino` file
2. Open Arduino IDE
3. Create a new sketch and paste the code
4. Select your Arduino board from Tools → Board
5. Select the correct COM port from Tools → Port
6. Click Upload to flash the code to your Arduino

## Usage

1. **Power On**: Connect the battery to power the circuit
2. **Bluetooth Connection**: Connect your smartphone/device to the HC-05 Bluetooth module
3. **Send Commands**: Use a serial terminal app or custom Bluetooth controller app to send commands
4. **Control**: Send command characters to control the car's movement and speed

### Serial Monitor Testing:
- Open Serial Monitor in Arduino IDE (Ctrl+Shift+M)
- Set baud rate to 9600
- Type commands (F, B, L, R, S, 1-8) and press Enter

## Code Structure

### Main Functions:

- **`setup()`**: Initializes pins and serial communication
- **`loop()`**: Reads incoming commands and processes them
- **`moveForward()`**: Controls both motors forward
- **`moveBackward()`**: Controls both motors backward
- **`turnLeft()`**: Right motor forward, left motor backward
- **`turnRight()`**: Right motor backward, left motor forward
- **`stopMotors()`**: Stops all motor movement
- **`updateSpeed()`**: Applies current speed to both motors

## Troubleshooting

| Problem | Solution |
|---------|----------|
| Car not moving | Check motor connections and power supply |
| Uneven turning | Adjust speed values or check wheel alignment |
| Bluetooth not connecting | Verify HC-05 wiring and pairing code (usually 1234) |
| No response to commands | Check serial baud rate (9600) and COM port |
| Motors spinning backwards | Reverse the motor wires |

## Future Enhancements

- Add line-following sensors
- Implement obstacle avoidance with ultrasonic sensor
- Add LED indicators
- Create a mobile app for better control
- Add accelerometer for tilt-based control
- Temperature monitoring for motor safety

## License

This project is open for educational and hobbyist use.

## Author

Thathsara Bandara

## References

- Arduino Official Documentation: https://www.arduino.cc/
- L298N Motor Driver Datasheet
- HC-05 Bluetooth Module Documentation
