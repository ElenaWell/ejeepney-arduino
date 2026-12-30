
#include <Arduino.h>

/*
  Solar-Powered E-Jeepney
  Lesson 5: PWM - Pulse Width Modulation

  Objective:
  Control LED brightness using PWM.
*/

// Pin 9 supports PWM on Arduino Uno
const int LED_PIN = 9;

void setup() {
  // Configure the LED pin as an output
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // Gradually increase LED brightness
  for (int brightness = 0; brightness <= 255; brightness++) {
    analogWrite(LED_PIN, brightness);

    // Short pause to make the brightness transition visible
    delay(10);
  }

  // Gradually decrease LED brightness
  for (int brightness = 255; brightness >= 0; brightness--) {
    analogWrite(LED_PIN, brightness);

    delay(10);
  }
}
