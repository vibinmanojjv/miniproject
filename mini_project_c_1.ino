const int SENSOR_PIN = A0;
const int LED_PIN = 8;
const int BUZZER_PIN = 9;
const int DRY_THRESHOLD = 700; 
void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  Serial.println("Soil Moisture Alert System Initialized.");
}
void loop() {
  int sensorValue = analogRead(SENSOR_PIN);
  Serial.print("Soil Moisture Reading: ");
  Serial.println(sensorValue);
  if (sensorValue > DRY_THRESHOLD) {
    digitalWrite(LED_PIN, HIGH); 
    digitalWrite(BUZZER_PIN, HIGH); 
    Serial.println("Alert: Soil is too dry! Please water the plant.");
  } else {
    digitalWrite(LED_PIN, LOW); 
    digitalWrite(BUZZER_PIN, LOW); 
  }
  delay(1000); 
}