
#include <Arduino.h>

/*
  Solar-Powered E-Jeepney
  Lesson 7: DC Motor Direction Control

  Objective:
  Control the forward and reverse
  rotation of a DC motor using L298N.
*/

// Motor A control pins
const int ENA = 5;
const int IN1 = 7;
const int IN2 = 8;

// Set up motor control pins
void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);

  Serial.println("Motor Direction Test Initialized!");
}

// Move motor forward
void moveForward() {
  digitalWrite(ENA, HIGH);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
}

// Move motor backward
void moveBackward() {
  digitalWrite(ENA, HIGH);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
}

// Stop motor (coast)
void stopMotor() {
  digitalWrite(ENA, LOW);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
}

void loop() {
  Serial.println("Moving Forward");
  moveForward();
  delay(3000);

  Serial.println("Stopping Motor");
  stopMotor();
  delay(1000);

  Serial.println("Moving Backward");
  moveBackward();
  delay(3000);

  Serial.println("Stopping Motor");
  stopMotor();
  delay(1000);
}
