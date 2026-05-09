#define Dig_pin 34

void setup() {
    Serial.begin(9600);
    pinMode(Dig_pin, INPUT);  
}

void loop() {
    if (digitalRead(Dig_pin) == HIGH) {
        Serial.println("Vibración detectada");
        delay(300);  // debounce básico
    }
}}