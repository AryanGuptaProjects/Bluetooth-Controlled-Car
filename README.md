# Bluetooth Controlled Car

## Overview

This project is a smartphone-controlled robotic car built using an Arduino UNO, an HC-05 Bluetooth module, and a motor driver shield. The car receives movement commands wirelessly from a mobile phone via Bluetooth and controls two DC motors for movement.

The project demonstrates:

- Bluetooth communication using HC-05
- Wireless robot control
- Motor driving using Arduino
- Basic robotics and embedded systems programming

---

# Components Used

- Arduino UNO
- Arduino Motor Shield / Motor Driver Shield
- HC-05 Bluetooth Module
- 2 DC Motors
- Battery Pack
- Chassis with Wheels
- Jumper Wires
- Smartphone with Bluetooth Terminal / Controller App

---

# Features

- Wireless Bluetooth control
- Forward movement
- Left turn
- Right turn
- Stop functionality
- Simple and beginner-friendly design
- Real-time command execution

---

# Working Principle

1. The smartphone sends commands through Bluetooth.
2. The HC-05 module receives the commands.
3. Arduino reads the received character.
4. According to the command:
   - Motors move forward
   - Turn left
   - Turn right
   - Stop
5. The motor shield powers and controls the motors.

---

# Circuit Connections

## Motor Connections

### Motor Driver Pins

| Arduino Pin | Driver Pin |
|---|---|
| D5 | IN1 |
| D6 | IN2 |

### Motors

| Motor | Wires |
|---|---|
| M1 | Red, Black |
| M2 | Red, Black |

---

## HC-05 Connections

| HC-05 Pin | Arduino UNO |
|---|---|
| TX | D2 |
| RX | D3 |
| 5V | 5V |
| GND | GND |

---

## Battery Connections

| Battery | Arduino |
|---|---|
| Positive (+) | VIN |
| Negative (-) | GND |

---

# Bluetooth Commands

| Command | Action |
|---|---|
| F / f | Move Forward |
| L / l | Turn Left |
| R / r | Turn Right |
| B / b | Stop |

---

# How to Use

1. Upload the Arduino code to the Arduino UNO.
2. Power the car using the battery pack.
3. Pair the smartphone with the HC-05 module.
4. Open a Bluetooth controller app.
5. Send movement commands from the phone.

### Default HC-05 Password

- `1234`
- or `0000`

---

# Applications

- Robotics learning
- Arduino practice project
- Wireless automation
- Educational demonstrations
- Beginner robotics competitions

---

# Technologies Used

- Embedded Systems
- Arduino Programming
- Bluetooth Communication
- Robotics
- Wireless Control Systems

---

# Project Status

Completed and Working Successfully ✅
