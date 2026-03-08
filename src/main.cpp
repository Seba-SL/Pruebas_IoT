#include <Arduino.h>

#define LED_PIN LED_BUILTIN

void setup() 
{

    Serial.begin(115200);
    delay(1000);

    pinMode(LED_PIN, OUTPUT);

    Serial.println("ESP8266 iniciado");
	Serial.println("...");

}
void loop() {

    Serial.println("LED ON");
    digitalWrite(LED_PIN, LOW);   // LED encendido (activo en LOW)
    delay(1000);

    Serial.println("LED OFF");
    digitalWrite(LED_PIN, HIGH);  // LED apagado
    delay(1000);
}
