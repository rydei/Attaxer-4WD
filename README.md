# Attax-4WD

A bluetooth-controlled car for robo-football!

## Hardware Specifications

| Component | Specification | Details |
| :--- | :--- | :--- |
| **Microcontroller** | ESP32 Dev Board |
| **Motor Drivers** | 2x BTS7960 |
| **Motors** | 4x Johnson DC Gear | 500 RPM
| **Power Source** | Bonka 11.1V 3S LiPo |
| **Regulation** | Buck Converter | Steps down 11.1V to 5V for the ESP32 |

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

<img width="1318" height="795" alt="590111437-a5fc64c6-eb28-4c4e-8e60-6817a9f7a80b" src="https://github.com/user-attachments/assets/064b4942-dbf9-46d0-b672-0ba0d3764d37" />

---

## Power Distribution

| Connection | Path | Target |
| :--- | :--- | :--- |
| **Main Power** | 11.1V LiPo | Driver 1, Driver 2, & Buck Converter |
| **Logic Power** | 5V Out (Buck) | ESP32 VIN & BTS7960 VCC Pins |
| **Driver 1 Out** | Motor Leads | Front Left & Rear Left Motors |
| **Driver 2 Out** | Motor Leads | Front Right & Rear Right Motors |

---

## Software & Setup

### **Project Structure**
```text
/
├── README.md
├── attax-er.ino
```

## Project Photos

<img width="1600" height="1541" alt="590125646-2265e20e-d65d-4b39-a249-344bc84a1887" src="https://github.com/user-attachments/assets/e07bc93d-0480-4647-95ae-5ee6c91fc75e" />

<img width="1600" height="958" alt="590125693-243ebd4c-6a2e-4900-8f76-f82f3d7d7b9f" src="https://github.com/user-attachments/assets/7b4a4194-65cd-4b0e-b95a-66bff0cf8d0b" />

<img width="975" height="1588" alt="590125754-05587dc5-4a05-428f-83fb-dab2ac88019e" src="https://github.com/user-attachments/assets/e9e9fe7d-c77c-4c9c-9cad-e7b46e548b88" />

<img width="1600" height="900" alt="590125813-bbf1fc48-a087-40a1-9639-e99ce710c286" src="https://github.com/user-attachments/assets/bd7bac05-2297-43c6-a102-f87603d03531" />

<img width="1600" height="900" alt="590125819-765ed4e6-b92d-4a69-a53e-7c69a04ad477" src="https://github.com/user-attachments/assets/4dae0263-90e9-4059-8ceb-c74502f3bcd4" />
