int relayPin = 8;

void setup() {
  pinMode(relayPin, OUTPUT);
}

void loop() {
  digitalWrite(relayPin, HIGH); // Relay ON
  delay(3000);
  digitalWrite(relayPin, LOW);  // Relay OFF
  delay(5000);
}
