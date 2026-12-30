#include <Arduino.h>

/*
  Solar-Powered E-Jeepney
  Lesson 8: PWM Motor Speed Control
  Objective: Control DC motor speed using the L298N.
*/

const int ENA = 5;
const int IN1 = 7;
const int IN2 = 8;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);
  Serial.println("PWM Motor Speed Test Initialized!");
}

void moveForward(int speed) {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, speed);
}

void stopMotor() {
  analogWrite(ENA, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
}

void loop() {
  Serial.println("Low Speed");
  moveForward(100);
  delay(3000);

  Serial.println("Medium Speed");
  moveForward(170);
  delay(3000);

  Serial.println("High Speed");
  moveForward(255);
  delay(3000);

  Serial.println("Stopping Motor");
  stopMotor();
  delay(2000);
}
