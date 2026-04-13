void setup() {
  Serial.begin(9600);
}

void loop() {
  // Simulated vitals
  int heartRate = random(60, 100);
  int spo2      = random(95, 100);

  // Real temperature from TMP36
  int reading   = analogRead(A0);
  float voltage = reading * (5.0 / 1023.0);
  float tempC   = (voltage - 0.5) * 100.0;

  Serial.print("Heart Rate: "); Serial.print(heartRate); Serial.println(" BPM");
  Serial.print("SpO2: ");       Serial.print(spo2);      Serial.println("%");
  Serial.print("Temperature: ");Serial.print(tempC);     Serial.println(" C");
  Serial.println("---");

  delay(2000);
}