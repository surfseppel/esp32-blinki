#include <Arduino.h>

// Pin connected to the built-in LED (usually GPIO 2 on ESP32)
#define LED_PIN 2

void setup() {
  // Initialize serial communication
  Serial.begin(115200);
  Serial.println("ESP32 Blink Example");
  
  // Configure LED pin as output
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // Turn LED on
  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED ON");
  delay(1000);  // Wait for 1 second
  
  // Turn LED off
  digitalWrite(LED_PIN, LOW);
  Serial.println("LED OFF");
  delay(1000);  // Wait for 1 second
}
