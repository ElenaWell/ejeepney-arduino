#include <SoftwareSerial.h>

SoftwareSerial bluetooth(2, 3);

void setup() {
    Serial.begin(9600);
    bluetooth.begin(9600);

    Serial.println("Waiting for Bluetooth commands...");
}

void loop() {
    if (bluetooth.available()) {
        char command = bluetooth.read();

        Serial.print("Received: ");
        Serial.println(command);

        bluetooth.print("Arduino received: ");
        bluetooth.println(command);
    }
}