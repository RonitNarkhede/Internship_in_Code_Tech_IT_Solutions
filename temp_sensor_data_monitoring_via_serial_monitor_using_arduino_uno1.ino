int tempPin = A0;
int sensorValue;
float voltage;
float temperatureC;

void setup() {
  Serial.begin(9600);
}

void loop() {
  sensorValue = analogRead(tempPin);

  voltage = sensorValue * (5.0 / 1023.0);   // Convert ADC to voltage
  temperatureC = (voltage - 0.5) * 100.0;   // TMP36 formula

  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.println(" °C");

  delay(1000);
}
