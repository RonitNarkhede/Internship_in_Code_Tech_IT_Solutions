int motorPin = 9;   // PWM pin
int potPin = A0;

void setup() {
  pinMode(motorPin, OUTPUT);
}

void loop() {
  int potValue = analogRead(potPin);      // 0–1023
  int pwmValue = map(potValue, 0, 1023, 0, 255);
  analogWrite(motorPin, pwmValue);
}
