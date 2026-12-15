# ejeepney-arduino
Arduino Uno programming and testing for a prototype solar-powered e-jeepney.

# Solar-Powered E-Jeepney Prototype

Arduino C++ development and testing environment for a small-scale prototype solar-powered electric jeepney (e-jeepney).

## Overview

This project focuses on programming the movement and control sequences of a prototype e-jeepney using an **Arduino Uno**.

The system is intended to execute predetermined movements, including forward motion, turns, and stops. Development and preliminary testing will be conducted through code verification and virtual simulations before integration with the physical hardware.

## Objectives

- Develop Arduino C++ programs for vehicle movement.
- Implement predetermined forward, turning, and stopping sequences.
- Test individual components and control logic.
- Simulate supported hardware configurations before physical implementation.
- Integrate and validate the program with the actual prototype.

## Technologies and Tools

| Tool | Purpose |
|---|---|
| Arduino Uno | Microcontroller |
| Arduino C++ | Embedded programming |
| VS Code | Code editing and project management |
| Arduino IDE 2 | Code verification and uploading |
| Wokwi | Virtual circuit simulation |
| Git and GitHub | Version control and collaboration |

## Project Structure

```text
ejeepney-arduino/
│
├── docs/
│   └── hardware-specifications.md
│
├── simulation/
│
├── src/
│   └── EJeepney/
│       └── Ejeepney.ino
│
├── tests/
│   ├── BoardTest/
│   │   └── BoardTest.ino
│   ├── MotorTest/
│   │   └── MotorTest.ino
│   ├── MovementTest/
│   │   └── MovementTest.ino
│   └── SteeringTest/
│       └── SteeringTest.ino
│
├── .gitignore
└── README.md
```

## Testing and Development

Development will follow these stages:

1. **Board Testing** – Verify basic Arduino functionality and digital outputs.
2. **Motor Testing** – Test motor control and direction using the appropriate motor driver.
3. **Steering Testing** – Test steering mechanisms and turning control.
4. **Movement Testing** – Develop and test predetermined movement sequences.
5. **Simulation** – Validate program logic using supported virtual components.
6. **Hardware Integration** – Upload and test the programs on the actual prototype.

## Hardware Specifications

Hardware details are subject to confirmation and will be documented in:

`docs/hardware-specifications.md`

Components such as the motor driver, motors, steering mechanism, battery, and power management system must be identified before finalizing hardware-dependent code.

## Project Status

**Development environment setup**

- [x] Arduino IDE installation
- [x] Local project structure
- [x] GitHub repository initialization
- [x] Git version control setup
- [x] Arduino-specific `.gitignore` configuration
- [ ] VS Code configuration
- [ ] Initial Arduino sketches
- [ ] Wokwi simulation setup
- [ ] Hardware integration and testing

## Notes

Virtual simulations are intended for preliminary software testing. Physical hardware testing is still necessary to validate actual motor behavior, steering accuracy, electrical connections, and vehicle performance.

---

*Prototype development and programming support for a solar-powered electric jeepney project.*
