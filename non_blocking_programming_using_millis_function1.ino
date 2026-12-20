unsigned long previousMillis = 0;

// Define states
enum State {
  LED_ON,
  LED_OFF
};

State currentState = LED_OFF;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  unsigned long currentMillis = millis();

  switch (currentState) {

    case LED_ON:
      digitalWrite(LED_BUILTIN, HIGH);

      if (currentMillis - previousMillis >= 2000) { // 2 seconds
        previousMillis = currentMillis;
        currentState = LED_OFF;
      }
      break;

    case LED_OFF:
      digitalWrite(LED_BUILTIN, LOW);

      if (currentMillis - previousMillis >= 1000) { // 1 second
        previousMillis = currentMillis;
        currentState = LED_ON;
      }
      break;
  }

  // Other code can run here (buttons, sensors, LCD, etc.)
}
