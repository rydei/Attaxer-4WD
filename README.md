# ⚽ Attax-Defax 4WD Robo-Football

A high-performance dual-robot system designed for competitive play. **Attax** leads the offense with speed, while **Defax** secures the pitch with heavy-duty defense.

## ⚙️ Hardware Specifications

| Component | Specification | Details |
| :--- | :--- | :--- |
| **Microcontroller** | ESP32 Dev Board | Dual-core processing & Bluetooth control |
| **Motor Drivers** | 2x BTS7960 | High-current capacity for 4WD |
| **Motors** | 4x Johnson DC Gear | 300 RPM (500 RPM or higher for attacker) high-torque output |
| **Power Source** | Bonka 11.1V 3S LiPo | High-discharge for explosive movement |
| **Regulation** | Buck Converter | Steps down 11.1V to 5V for the ESP32 |
| **Drivetrain** | 4-Wheel Drive (4WD) | Rubber tires for maximum pitch traction |

---

## 🔌 Wiring Pinout (ESP32 to BTS7960)

The system uses two BTS7960 drivers to split control between the left and right sides of the chassis.

| ESP32 Pin | Driver Side | BTS7960 Pin | Function |
| :--- | :--- | :--- | :--- |
| **GPIO 25** | Board 1 (Left) | RPWM | Right PWM |
| **GPIO 26** | Board 1 (Left) | LPWM | Left PWM |
| **GPIO 27** | Board 1 (Left) | R_EN | Right Enable |
| **GPIO 14** | Board 1 (Left) | L_EN | Left Enable |
| **GPIO 32** | Board 2 (Right) | RPWM | Right PWM |
| **GPIO 33** | Board 2 (Right) | LPWM | Left PWM |
| **GPIO 12** | Board 2 (Right) | R_EN | Right Enable |
| **GPIO 13** | Board 2 (Right) | L_EN | Left Enable |

<img width="1318" height="795" alt="Screenshot 2026-05-10 201602" src="https://github.com/user-attachments/assets/a5fc64c6-eb28-4c4e-8e60-6817a9f7a80b" />



**⚠️ Note:** Ensure all Grounds (GND) are common across the ESP32, both BTS7960 boards, and the Buck Converter.

---

## 🔋 Power Distribution

| Connection | Path | Target |
| :--- | :--- | :--- |
| **Main Power** | 11.1V LiPo | Driver 1, Driver 2, & Buck Converter |
| **Logic Power** | 5V Out (Buck) | ESP32 VIN & BTS7960 VCC Pins |
| **Driver 1 Out** | Motor Leads | Front Left & Rear Left Motors |
| **Driver 2 Out** | Motor Leads | Front Right & Rear Right Motors |

---

## 💻 Software & Setup

### **Project Structure**
```text
/
├── README.md
├── attax-er.ino
└── defax-er.ino
```

### **Getting Started**
1.  **Environment:** Install the **Arduino IDE** and add the ESP32 Board Support via the Board Manager.
2.  **Upload:** Connect your ESP32 via USB and upload the respective `.ino` file for your robot type.

## Project Photos
1. **Place all the motors in the Chassis**

<img width="1600" height="1541" alt="WhatsApp Image 2026-05-10 at 10 41 14 PM (2)" src="https://github.com/user-attachments/assets/2265e20e-d65d-4b39-a249-344bc84a1887" />

2. **Place all the Components**

<img width="1600" height="958" alt="WhatsApp Image 2026-05-10 at 10 41 14 PM" src="https://github.com/user-attachments/assets/243ebd4c-6a2e-4900-8f76-f82f3d7d7b9f" />

3. **Connect all the Wires by Following the Guide**

<img width="975" height="1588" alt="WhatsApp Image 2026-05-10 at 10 41 13 PM" src="https://github.com/user-attachments/assets/05587dc5-4a05-428f-83fb-dab2ac88019e" />

### *Behind the Scenes*
---
~<img width="1600" height="900" alt="WhatsApp Image 2026-05-10 at 10 41 15 PM" src="https://github.com/user-attachments/assets/bbf1fc48-a087-40a1-9639-e99ce710c286" />
---
~<img width="1600" height="900" alt="WhatsApp Image 2026-05-10 at 10 41 15 PM (1)" src="https://github.com/user-attachments/assets/765ed4e6-b92d-4a69-a53e-7c69a04ad477" />
