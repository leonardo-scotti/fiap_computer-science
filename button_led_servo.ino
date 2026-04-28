#include "Servo.h"

Servo meuServo;

const int PINO_BUTTON_SERVO = 12;
const int PINO_BUTTON_LED = 4;
const int PINO_LED = 7;
const int PINO_SERVO = 3;

void setup() {
  Serial.begin(9600);
  
  pinMode(PINO_BUTTON_LED, INPUT_PULLUP);
  pinMode(PINO_LED, OUTPUT);

  meuServo.attach(PINO_SERVO);
}

void loop() {
  if (!digitalRead(PINO_BUTTON_LED)) {
    digitalWrite(PINO_LED, LOW);
  } else {
    digitalWrite(PINO_LED, HIGH);
  }

  if (!digitalRead(PINO_BUTTON_SERVO)) {
    meuServo.write(0);
  } else {
    meuServo.write(90);
  }

}
