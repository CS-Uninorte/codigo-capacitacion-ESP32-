# Código de Capacitación ESP32

Proyecto educativo de programación para placa de desarrollo **ESP32** que incluye ejemplos de control básico de periféricos como LEDs y sensores (audio y vibración).

## 📋 Descripción del Proyecto

Este repositorio contiene ejemplos de código para aprender y practicar con la placa ESP32, incluyendo:
- Control de LEDs (salidas digitales)
- Lectura de sensores de audio (entradas analógicas)
- Detección de vibraciones (entradas digitales)

## 📁 Estructura de Archivos

```
.
├── README.md                    # Este archivo
├── prueba.ino                   # Ejemplo básico de control de LED
├── sensor_audio.ino             # Lectura de micrófono
└── sensor_vibracion.ino         # Detección de vibraciones
```

## 🔧 Archivos y Funcionalidades

### 1. **prueba.ino**
Programa básico para aprender a controlar un LED.

**Funcionalidad:**
- Enciende y apaga un LED de forma intermitente
- Envía mensajes por puerto serial indicando el estado

**Componentes necesarios:**
- Placa ESP32

### 2. **sensor_audio.ino**
Lectura de datos de un sensor de audio/micrófono.

**Funcionalidad:**
- Lee valores analógicos del micrófono continuamente
- Envía los datos por puerto serial

**Componentes necesarios:**
- Módulo micrófono MAX4466
- ESP32

**Conexión:**
- Micrófono → Pin 34 (MIC_PIN)
- Velocidad de transmisión: 115200 baud

**Nota:** Los valores cambian según el nivel de sonido detectado.

---

### 3. **sensor_vibracion.ino**
Detección de vibraciones usando un sensor digital.

**Funcionalidad:**
- Detecta vibraciones cuando el pin 34 recibe una señal HIGH
- Envía un mensaje por serial al detectar vibración
- Incluye debounce básico (300ms)

**Componentes necesarios:**
- Sensor de vibración digital
- ESP32

**Conexión:**
- Sensor → Pin 34 (Dig_pin)
- Velocidad de transmisión: 9600 baud
  
---


## 🎓 Objetivos de Aprendizaje

- [ ] Comprender el ciclo setup() y loop()
- [ ] Leer entradas analógicas (sensor de audio)
- [ ] Leer entradas digitales (sensor de vibración)
- [ ] Usar comunicación serial para debug
- [ ] Implementar debounce en sensores

## 📚 Recursos Adicionales

- [Documentación oficial ESP32](https://docs.espressif.com/projects/esp-idf/en/latest/)
- [Arduino Reference](https://www.arduino.cc/reference/en/)
- [Comunidad ESP32 en GitHub](https://github.com/espressif/arduino-esp32)

## 📝 Licencia

Este proyecto es de código abierto y está disponible para fines educativos.

---