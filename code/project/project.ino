#define TEMP_PIN A0       // HW-498 analog pin into A0
#define LED_PIN 7         // Normal LED on pin 7
#define TEMP_THRESHOLD 495  // Adjust after testing (0–1023 range)

void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);   // LED off initially
}

void loop() {
  int sensorValue = analogRead(TEMP_PIN);

  Serial.print("Temperature Sensor Value: ");
  Serial.println(sensorValue);

  // Threshold logic
  if (sensorValue > TEMP_THRESHOLD) {
    digitalWrite(LED_PIN, HIGH);   // LED ON
  } else {
    digitalWrite(LED_PIN, LOW);    // LED OFF
  }

  delay(500);
}
