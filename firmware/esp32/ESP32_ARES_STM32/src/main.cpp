
#include <Arduino.h>

#define RX_ESP32 16
#define TX_ESP32 17

void setup()
{
    // Comunicacion con el computador
    Serial.begin(115200);

    // Comunicacion UART con STM32
    Serial2.begin(
        115200,
        SERIAL_8N1,
        RX_ESP32,
        TX_ESP32
    );

    Serial.println("ARES - ESP32 INICIADO");
}

void loop()
{
    // Recibe datos enviados por la STM32
    while (Serial2.available() > 0)
    {
        char dato = (char)Serial2.read();

        // Envia el caracter al monitor USB
        Serial.write(dato);
    }
}
