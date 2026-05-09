const int LED_PIN = 2;
int delayMs = 500;
void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  Serial.println("Led prendido");
  delay(delayMs);
  digitalWrite(LED_PIN, LOW);
  Serial.println("Led apagado");
  delay(delayMs);
}
