#include <Arduino.h>
uint8_t pin0 = 2;
uint8_t pin1 = 3;
uint8_t pin2 = 4;
uint8_t pin3 = 5;
uint16_t num;

void setup() {
 pinMode(pin0, OUTPUT);
 pinMode(pin1, OUTPUT);
 pinMode(pin2, OUTPUT);
 pinMode(pin3, OUTPUT);
 Serial.begin(9600);
 Serial.print("What is your no.?(between 0 & 15): ");
}

void loop() {
  while(Serial.available() == 0){

  }
  num = Serial.parseInt();
  digitalWrite(pin0, (num >> 0) & 1);
  digitalWrite(pin1, (num >> 1) & 1);
  digitalWrite(pin2, (num >> 2) & 1);
  digitalWrite(pin3, (num >> 3) & 1);
  while(Serial.available() > 0) {
        Serial.read();
    }
    
    Serial.println("\nEnter another integer value:");
}
