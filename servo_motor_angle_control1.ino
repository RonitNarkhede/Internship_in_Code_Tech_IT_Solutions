#include <Servo.h>

Servo myServo;

int potPin = A0;
int servoPin = 9;

void setup() {
  myServo.attach(servoPin);
}

void loop() {
  int potValue = analogRead(potPin);            // 0–1023
  int angle = map(potValue, 0, 1023, 0, 180);   // 0–180 degrees
  myServo.write(angle);
  delay(15);
}
