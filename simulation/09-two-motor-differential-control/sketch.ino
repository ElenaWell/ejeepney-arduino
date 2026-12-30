#include <Arduino.h>

/*
  Solar-Powered E-Jeepney
  Lesson 9: Two-Motor Differential Control
  Objective: Control two motor groups independently.
*/

// Motor A - Left side
const int ENA = 5;
const int IN1 = 7;
const int IN2 = 8;

// Motor B - Right side
const int ENB = 6;
const int IN3 = 9;
const int IN4 = 10;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(9600);
  Serial.println("Differential Motor Control Initialized!");
}

void moveForward(int leftSpeed, int rightSpeed) {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, leftSpeed);
  analogWrite(ENB, rightSpeed);
}

void turnRight(int leftSpeed, int rightSpeed) {
  moveForward(leftSpeed, rightSpeed);
}

void stopMotors() {
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void loop() {
  Serial.println("Moving Straight");
  moveForward(170, 170);
  delay(3000);

  Serial.println("Turning Right");
  turnRight(170, 80);
  delay(3000);

  Serial.println("Stopping");
  stopMotors();
  delay(2000);
}
