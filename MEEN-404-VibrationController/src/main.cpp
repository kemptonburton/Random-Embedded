#include <Arduino.h>

// Pin to toggle
const int pin = 2; // You can change this to any digital pin
const unsigned long n = 500; // Duration in milliseconds

void setup() {
    pinMode(pin, OUTPUT); // Set the pin as output
}

void loop() {
    digitalWrite(pin, HIGH); // Turn the pin on
    delay(n);                 // Wait for n milliseconds
    digitalWrite(pin, LOW);  // Turn the pin off
    delay(n);                 // Wait for n milliseconds
}