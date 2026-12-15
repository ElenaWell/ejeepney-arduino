#include <Arduino.h>
/*
  Solar-Powered E-Jeepney
  Lesson 3: Digital Output - LED Blinking

  Objective:
  Control an external LED using Arduino digital pin 13.
*/

// Define the Arduino pin connected to the LED
const int LED_PIN = 13;

void setup() {
  // Configure LED_PIN as an OUTPUT.
  // OUTPUT means the Arduino will send signals through this pin.
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // Send HIGH voltage to pin 13 to turn the LED ON.
  digitalWrite(LED_PIN, HIGH);

  // Keep the LED ON for 1 second (1000 milliseconds).
  delay(1000);

  // Send LOW voltage to pin 13 to turn the LED OFF.
  digitalWrite(LED_PIN, LOW);

  // Keep the LED OFF for 1 second.
  delay(1000);
}
