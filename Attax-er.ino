#include "BluetoothSerial.h"
BluetoothSerial SerialBT;

#define RPWM_L 25
#define LPWM_L 26
#define REN_L  27
#define LEN_L  14

#define RPWM_R 32
#define LPWM_R 33
#define REN_R  12
#define LEN_R  13

const int freq = 15000;
const int resolution = 8;

int baseSpeed = 200;

float turnFactor = 0.5;

unsigned long lastCommandTime = 0;
const int timeout = 500;

void setup() {
  Serial.begin(115200);
  SerialBT.begin("Attax-er");

  pinMode(REN_L, OUTPUT);
  pinMode(LEN_L, OUTPUT);
  pinMode(REN_R, OUTPUT);
  pinMode(LEN_R, OUTPUT);

  digitalWrite(REN_L, HIGH);
  digitalWrite(LEN_L, HIGH);
  digitalWrite(REN_R, HIGH);
  digitalWrite(LEN_R, HIGH);

  ledcAttach(RPWM_L, freq, resolution);
  ledcAttach(LPWM_L, freq, resolution);
  ledcAttach(RPWM_R, freq, resolution);
  ledcAttach(LPWM_R, freq, resolution);
}

void setMotorLeft(int speed) {
  speed = constrain(speed, -255, 255);

  if (speed > 0) {
    ledcWrite(RPWM_L, speed);
    ledcWrite(LPWM_L, 0);
  } else if (speed < 0) {
    ledcWrite(RPWM_L, 0);
    ledcWrite(LPWM_L, -speed);
  } else {
    ledcWrite(RPWM_L, 0);
    ledcWrite(LPWM_L, 0);
  }
}

void setMotorRight(int speed) {
  speed = constrain(speed, -255, 255);

  if (speed > 0) {
    ledcWrite(RPWM_R, speed);
    ledcWrite(LPWM_R, 0);
  } else if (speed < 0) {
    ledcWrite(RPWM_R, 0);
    ledcWrite(LPWM_R, -speed);
  } else {
    ledcWrite(RPWM_R, 0);
    ledcWrite(LPWM_R, 0);
  }
}

void move(int leftSpeed, int rightSpeed) {
  setMotorLeft(leftSpeed);
  setMotorRight(rightSpeed);
}

void loop() {

  if (SerialBT.available()) {
    char cmd = SerialBT.read();
    lastCommandTime = millis();

    switch (cmd) {

      case 'S': 
        move(0, 0); 
        break;

      case 'F': move(baseSpeed, baseSpeed); break;

      case 'B': move(-baseSpeed, -baseSpeed); break;

      case 'I': move(baseSpeed * turnFactor, baseSpeed); break;
      case 'G': move(baseSpeed, baseSpeed * turnFactor); break;
      
      case 'J': move(-baseSpeed * turnFactor, -baseSpeed); break;
      case 'H': move(-baseSpeed, -baseSpeed * turnFactor); break;

      case 'R': move(-baseSpeed, baseSpeed); break;
      case 'L': move(baseSpeed, -baseSpeed); break;

      // ===== Speed Control =====
      case '0': baseSpeed = 0; break;
      case '1': baseSpeed = 80; break;
      case '2': baseSpeed = 120; break;
      case '3': baseSpeed = 160; break;
      case '4': baseSpeed = 200; break;
      case '5': baseSpeed = 255; break;
    }
  }

  if (millis() - lastCommandTime > timeout) {
    move(0, 0);
  }
}

