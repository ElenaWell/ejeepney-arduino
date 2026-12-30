/*
  E-JEEPNEY BLUETOOTH CONTROL SYSTEM
  Board: Arduino Uno R3
  Bluetooth Module: HC-05
  Bluetooth Baud Rate: 9600
  Motor Driver: L298N

  CONTROL COMMANDS:
  F = Forward
  B = Backward
  L = Left
  R = Right
  S = Stop

  CONTROL BEHAVIOR:
  - Motors move while a movement command is being held.
  - The controller sends S when the button is released.
  - Motors automatically stop if communication is interrupted.
*/

#include <Arduino.h> // Intended for VS code to understan



// 1. PIN CONFIGURATION


// L298N motor enable pins (PWM)
const int ENA = 11;  // Left motor group
const int ENB = 6;   // Right motor group

// L298N motor direction pins
const int IN1 = 10;
const int IN2 = 9;
const int IN3 = 8;
const int IN4 = 7;

// Motor speed (0-255)
const int MOTOR_SPEED = 180;

// Bluetooth communication timeout
// Motors stop if no movement command is received
// within this period.
const unsigned long COMMAND_TIMEOUT = 1000;


// 2. GLOBAL VARIABLES


// Stores the most recent movement command.
char currentCommand = 'S';

// Records when the last movement command arrived.
unsigned long lastCommandTime = 0;


// 3. INITIALIZATION


void setup() {
  // Configure motor driver pins as outputs.
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // Initialize Bluetooth serial communication.
  Serial.begin(9600);

  // Ensure all motors are stopped at startup.
  stopMotors();

  // Display system status. Intended for serial monitor. (Terminal)
  Serial.println("__________________________");
  Serial.println("E-JEEPNEY SYSTEM READY");
  Serial.println("Waiting for Bluetooth commands...");
  Serial.println("F: Forward | B: Backward");
  Serial.println("L: Left | R: Right | S: Stop");
  Serial.println("__________________________");
}


// 4. MAIN PROGRAM LOOP


void loop() {

  // Read incoming Bluetooth commands.
  while (Serial.available() > 0) {

    char command = Serial.read();

    // Convert lowercase letters to uppercase.
    if (command >= 'a' && command <= 'z') {
      command -= 32;
    }

    // Process supported movement commands.
    switch (command) {

      case 'F':
      case 'B':
      case 'L':
      case 'R':

        currentCommand = command;
        lastCommandTime = millis();

        executeCommand(command);
        break;

      case 'S':

        currentCommand = 'S';
        stopMotors();

        Serial.println("Stopping Motors");
        break;

      default:
        // Ignore unsupported characters and line endings.
        break;
    }
  }

  // Stop the motors if communication is interrupted.
  if (currentCommand != 'S' &&
      millis() - lastCommandTime >= COMMAND_TIMEOUT) {

    currentCommand = 'S';
    stopMotors();

    Serial.println("Communication Timeout: Motors Stopped");
  }
}


// 5. COMMAND EXECUTION


// Select the appropriate motor movement.
void executeCommand(char command) {

  switch (command) {

    case 'F':
      moveForward();
      break;

    case 'B':
      moveBackward();
      break;

    case 'L':
      turnLeft();
      break;

    case 'R':
      turnRight();
      break;
  }
}


// 6. MOTOR CONTROL FUNCTIONS


// Move both motor groups forward.
void moveForward() {

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, MOTOR_SPEED);
  analogWrite(ENB, MOTOR_SPEED);
}

// Move both motor groups backward.
void moveBackward() {

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  analogWrite(ENA, MOTOR_SPEED);
  analogWrite(ENB, MOTOR_SPEED);
}

// Stop the left motor group while the right group moves forward. rawrs hopefully mag work. amen 
void turnLeft() {
  // Left motor group moves backward.
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  // Right motor group moves forward.
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, MOTOR_SPEED);
  analogWrite(ENB, MOTOR_SPEED);
}

void turnRight() {
  // Left motor group moves forward.
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  // Right motor group moves backward.
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  analogWrite(ENA, MOTOR_SPEED);
  analogWrite(ENB, MOTOR_SPEED);
}

// Disable both motor channels.
void stopMotors() {

  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
