#include <Arduino.h>

/*
  Solar-Powered E-Jeepney
  Lesson 2: Serial Communication

  Objective:
  Display messages through the Serial Monitor.
*/

void setup() {
  // Initialize serial communication at 9600 baud.
  Serial.begin(9600);

  // Display startup messages.
  Serial.println("Solar-Powered E-Jeepney");
  Serial.println("System Initialized!");
}

void loop() {
  // Display a message every second.
  Serial.println("System is running...");
  delay(1000);
}