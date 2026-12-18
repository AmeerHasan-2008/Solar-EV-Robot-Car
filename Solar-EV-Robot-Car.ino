
#include <SoftwareSerial.h>

// HC-05 Bluetooth Module
SoftwareSerial bluetooth(2, 3);

// L298N Motor Driver Pins
#define ENA 5
#define IN1 7
#define IN2 8

#define ENB 6
#define IN3 9
#define IN4 10

int speedValue = 180;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  bluetooth.begin(9600);
  Serial.begin(9600);

  stopCar();
}

void loop() {
  if (bluetooth.available()) {
    char command = bluetooth.read();

    switch (command) {
      case 'F':
        forward();
        break;

      case 'B':
        backward();
        break;

      case 'L':
        left();
        break;

      case 'R':
        right();
        break;

      case 'S':
        stopCar();
        break;
    }
  }
}

void forward() {
  setMotors(HIGH, LOW, HIGH, LOW);
}

void backward() {
  setMotors(LOW, HIGH, LOW, HIGH);
}

void left() {
  setMotors(LOW, HIGH, HIGH, LOW);
}

void right() {
  setMotors(HIGH, LOW, LOW, HIGH);
}

void setMotors(int a, int b, int c, int d) {
  analogWrite(ENA, speedValue);
  analogWrite(ENB, speedValue);

  digitalWrite(IN1, a);
  digitalWrite(IN2, b);
  digitalWrite(IN3, c);
  digitalWrite(IN4, d);
}

void stopCar() {
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
