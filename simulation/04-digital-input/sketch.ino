
#include <Arduino.h>

/*
  Solar-Powered E-Jeepney
  Lesson 4: Digital Input

  Objective:
  Read a digital signal from a pushbutton.
*/

// Define the Arduino pin connected to the button
const int BUTTON_PIN = 2;

void setup() {
  // Initialize serial communication
  Serial.begin(9600);

  // Configure the button pin as an input
  // INPUT_PULLUP activates the Arduino's internal pull-up resistor
  pinMode(BUTTON_PIN, INPUT_PULLUP);
}

void loop() {
  // Read the current state of the button
  int buttonState = digitalRead(BUTTON_PIN);

  // Check whether the button is pressed
  if (buttonState == LOW) {
    Serial.println("Button Pressed!");
  }
  else {
    Serial.println("Button Released!");
  }

  // Wait briefly before reading again
  delay(200);
}
