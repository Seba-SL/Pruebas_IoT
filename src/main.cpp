#include <Arduino.h>
#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>

const char* ssid = "MOVISTAR-525";
const char* password = "papasfritas525";

#define LED_PIN LED_BUILTIN

void setup() 
{
    Serial.begin(115200);

    WiFi.begin(ssid, password);

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }

    Serial.println("WiFi conectado");

    WiFiClient client;
    HTTPClient http;

   // http.begin(client, "http://192.168.1.43/datos");

   // int httpCode = http.GET();

   // Serial.println(httpCode);

   // http.end();

   
    delay(1000);
    pinMode(LED_PIN, OUTPUT);

    Serial.println("ESP8266 iniciado");
	

}

void loop() 
{

//    Serial.println("LED ON");
    digitalWrite(LED_PIN, LOW);   // LED encendido (activo en LOW)
    delay(1000);

  //  Serial.println("LED OFF");
    digitalWrite(LED_PIN, HIGH);  // LED apagado
    delay(1000);
}
