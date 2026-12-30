/*
  E-JEEPNEY PREPROGRAMMED CONTROL SYSTEM

  Board: Arduino Uno R3
  Motor Driver: L298N
  Motors: Four TT DC Motors

  SYSTEM BEHAVIOR:
  1. Wait 3 seconds after startup.
  2. Repeat the movement sequence for one hour:
     - Move forward for 5 seconds.
     - Stop for 2 seconds.
     - Turn right for 2 seconds.
     - Move forward for 5 seconds.
     - Stop for 2 seconds.
     - Turn left for 2 seconds.
  3. Stop all motors after one hour.
  4. Remain stopped until the system is restarted.

  SERIAL MONITOR:
  Prints each movement when it begins.
*/

#include <Arduino.h> 

// 1. PIN CONFIGURATION

const int ENA = 11;  // Left motor group
const int ENB = 6;   // Right motor group

const int IN1 = 10;
const int IN2 = 9;
const int IN3 = 8;
const int IN4 = 7;

const int MOTOR_SPEED = 180;

// 2. TIME CONFIGURATION

const unsigned long STARTUP_DELAY = 3000UL;
const unsigned long RUN_DURATION = 3600000UL; // 1 hour

const unsigned long FORWARD_TIME = 5000UL;
const unsigned long STOP_TIME = 2000UL;
const unsigned long TURN_TIME = 2000UL;

// Total duration of one complete route cycle: 18 seconds
const unsigned long CYCLE_TIME =
  (FORWARD_TIME * 2) +
  (STOP_TIME * 2) +
  (TURN_TIME * 2);

// 3. GLOBAL VARIABLES

unsigned long routeStartTime = 0;

int previousStep = -1;
bool routeFinished = false;

// 4. INITIALIZATION

void setup() {

  // Configure motor driver pins.
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // Initialize Serial Monitor.
  Serial.begin(9600);

  // Ensure motors are stopped before starting.
  stopMotors();

  Serial.println("--------------------------------");
  Serial.println("E-JEEPNEY PREPROGRAMMED SYSTEM");
  Serial.println("--------------------------------");
  Serial.println("System starting in 3 seconds...");

  delay(STARTUP_DELAY);

  // Record the beginning of the one-hour operation.
  routeStartTime = millis();

  Serial.println("ONE-HOUR OPERATION STARTED");
  Serial.println("Beginning repeating movement sequence.");
  Serial.println("--------------------------------");
}

// 5. MAIN PROGRAM LOOP

void loop() {

  // Keep the motors stopped after one hour.
  if (routeFinished) {
    return;
  }

  // Calculate elapsed operating time.
  unsigned long elapsedTime = millis() - routeStartTime;

  // Stop the entire system when one hour has elapsed.
  if (elapsedTime >= RUN_DURATION) {

    stopMotors();

    routeFinished = true;

    Serial.println("--------------------------------");
    Serial.println("ONE-HOUR OPERATION COMPLETED");
    Serial.println("All motors stopped.");
    Serial.println("System is now idle.");
    Serial.println("--------------------------------");

    return;
  }

  // Determine the current position within the repeating cycle.
  unsigned long cyclePosition = elapsedTime % CYCLE_TIME;

  int currentStep;

  // STEP 1: Move forward for 5 seconds.
  if (cyclePosition < FORWARD_TIME) {
    currentStep = 0;
  }

  // STEP 2: Stop for 2 seconds.
  else if (cyclePosition < FORWARD_TIME + STOP_TIME) {
    currentStep = 1;
  }

  // STEP 3: Turn right for 2 seconds.
  else if (cyclePosition < FORWARD_TIME + STOP_TIME + TURN_TIME) {
    currentStep = 2;
  }

  // STEP 4: Move forward for another 5 seconds.
  else if (cyclePosition < FORWARD_TIME + STOP_TIME + TURN_TIME + FORWARD_TIME) {
    currentStep = 3;
  }

  // STEP 5: Stop for 2 seconds.
  else if (cyclePosition < FORWARD_TIME + STOP_TIME + TURN_TIME + FORWARD_TIME + STOP_TIME) {
    currentStep = 4;
  }

  // STEP 6: Turn left for 2 seconds.
  else {
    currentStep = 5;
  }

  // Only print and execute a step when the sequence changes.
  if (currentStep != previousStep) {

    previousStep = currentStep;

    switch (currentStep) {

      case 0:
        Serial.println("Moving Forward - 5 seconds");
        moveForward();
        break;

      case 1:
        Serial.println("Stopping - 2 seconds");
        stopMotors();
        break;

      case 2:
        Serial.println("Turning Right - 2 seconds");
        turnRight();
        break;

      case 3:
        Serial.println("Moving Forward - 5 seconds");
        moveForward();
        break;

      case 4:
        Serial.println("Stopping - 2 seconds");
        stopMotors();
        break;

      case 5:
        Serial.println("Turning Left - 2 seconds");
        turnLeft();
        break;
    }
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

// Turn right by stopping the right motor group.
void turnRight() {

  analogWrite(ENB, 0);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  analogWrite(ENA, MOTOR_SPEED);
}

// Turn left by stopping the left motor group.
void turnLeft() {

  analogWrite(ENA, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENB, MOTOR_SPEED);
}

// Stop both motor groups.
void stopMotors() {

  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

