#include <Arduino.h>

/*
  Solar-Powered E-Jeepney
  Lesson 6: L298N Motor Driver

  Objective:
  Configure Arduino pins for the L298N motor driver.
*/

// Motor A pins
const int ENA = 5;
const int IN1 = 7;
const int IN2 = 8;

// Motor B pins
const int ENB = 6;
const int IN3 = 9;
const int IN4 = 10;

void setup() {
  // Configure Motor A control pins as outputs
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  // Configure Motor B control pins as outputs
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // Start with both motor channels disabled
  digitalWrite(ENA, LOW);
  digitalWrite(ENB, LOW);

  Serial.begin(9600);
  Serial.println("L298N Motor Driver Initialized!");
}

void loop() {
  // No motor commands yet.
}
