#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>

#define BME280_ADDRESS 0x76 // or 0x77 depending on your module

Adafruit_BME280 bme; // I2C

void setup() {
  Serial.begin(115200);
  Wire.begin();

  if (!bme.begin(BME280_ADDRESS)) {
    Serial.println("Could not find a valid BME280 sensor, check wiring!");
    while (1) delay(10);
  }
}

void loop() {
  Serial.print("Temperature = ");
  Serial.print(bme.readTemperature());
  Serial.println(" *C");

  Serial.print("Pressure = ");
  Serial.print(bme.readPressure()/100); // Adjust to your local sea level pressure
  Serial.println(" Pa");
  Serial.print("adjusted Pressure = ");
  Serial.print(bme.readPressure()/100 + 75.75); // Adjust to your local sea level pressure
  Serial.println(" Pa");

  Serial.print("Humidity = ");
  Serial.print(bme.readHumidity());
  Serial.println(" %");

  Serial.print("Approx altitude = ");
  Serial.print(bme.readAltitude(1007.45)); // Adjust to your local sea level pressure
  Serial.println(" m");

  Serial.println();
  delay(2000);
}