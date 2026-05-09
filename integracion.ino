#define Dig_pin 34
#define PIN_MICROFONO 33

const int muestras = 100;
unsigned long ultimaVibracion = 0;
const unsigned long tiempoVisible = 500; // ms que se mantiene "activo" en el plotter

void setup() {
    Serial.begin(9600);
    pinMode(Dig_pin, INPUT);
    delay(1000);
    Serial.println("Vibracion,LecturaCruda,Min,Max,Amplitud");
}

void loop() {
    // Si detecta HIGH, reinicia el timer
    if (digitalRead(Dig_pin) == HIGH) {
        ultimaVibracion = millis();
    }

    // Se mantiene "activo" durante tiempoVisible ms después del último pulso
    int vibracion = (millis() - ultimaVibracion < tiempoVisible) ? 4095 : 0;

    // --- Micrófono ---
    int lecturaCruda = analogRead(PIN_MICROFONO);
    int valorMin = 4095;
    int valorMax = 0;

    for (int i = 0; i < muestras; i++) {
        int lectura = analogRead(PIN_MICROFONO);
        if (lectura < valorMin) valorMin = lectura;
        if (lectura > valorMax) valorMax = lectura;
        delayMicroseconds(200);
    }

    int amplitud = valorMax - valorMin;

    Serial.print(vibracion);
    Serial.print(",");
    Serial.print(lecturaCruda);
    Serial.print(",");
    Serial.print(valorMin);
    Serial.print(",");
    Serial.print(valorMax);
    Serial.print(",");
    Serial.println(amplitud);

    delay(50);
}