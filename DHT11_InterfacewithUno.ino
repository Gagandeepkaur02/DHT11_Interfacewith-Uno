#include <dht.h>

#define DHT11_PIN 2   // Data pin connected to Arduino digital pin 2

dht DHT;  // Create DHT object

void setup() {
  Serial.begin(9600);
  Serial.println("DHT11 Sensor Reading using dhtlib");
}

void loop() {
  int chk = DHT.read11(DHT11_PIN);

  Serial.print("Status: ");
  switch (chk) {
    case DHTLIB_OK:
      Serial.println("OK");
      break;
    case DHTLIB_ERROR_CHECKSUM:
      Serial.println("Checksum error");
      break;
    case DHTLIB_ERROR_TIMEOUT:
      Serial.println("Timeout error");
      break;
    default:
      Serial.println("Unknown error");
      break;
  }

  Serial.print("Temperature (°C): ");
  Serial.println(DHT.temperature, 1);

  Serial.print("Humidity (%): ");
  Serial.println(DHT.humidity, 1);

  delay(200000); // Wait 2 seconds before next read
}
