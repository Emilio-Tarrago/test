#include <Arduino.h>
#include "SensorManager.h"
#include "SoilMoistureSensor.h"
#include "Dht22Sensor.h"
#include "UltrasonicSensor.h"

// Global instances
SensorManager sensorManager;

// Global pointers for the sensors so we can access them in the loop for testing
Sensor* soilSensor;
Sensor* tempSensor;
Sensor* airHumiditySensor;
Sensor* waterLevelSensor;

void setup() {
    // Initialize serial communication for debugging
    Serial.begin(115200);
    delay(1000); // Give the Serial monitor a second to connect
    Serial.println("Initializing IoT Greenhouse System...");

    // 1. Instantiate sensors (Adjust pins to match your physical wiring)
    // Soil Moisture: Analog pin (e.g., GPIO 34)
    soilSensor = new SoilMoistureSensor(34);

    // DHT22: Digital pin (e.g., GPIO 4). We instantiate it twice!
    tempSensor = new Dht22Sensor(4, true);       // Temperature
    airHumiditySensor = new Dht22Sensor(4, false); // Humidity

    // Ultrasonic: Trigger pin (e.g., GPIO 5), Echo pin (e.g., GPIO 18)
    waterLevelSensor = new UltrasonicSensor(5, 18);

    // 2. Register all sensors to the manager
    sensorManager.addSensor(soilSensor);
    sensorManager.addSensor(tempSensor);
    sensorManager.addSensor(airHumiditySensor);
    sensorManager.addSensor(waterLevelSensor);

    Serial.println("All sensors registered successfully.");
}

void loop() {
    Serial.println("\n--- Taking New Measurements ---");

    // 1. The Subject (Manager) commands all sensors to read their hardware
    // This single line replaces all the spaghetti code of reading pins manually
    sensorManager.readAll();

    // 2. Temporary Debugging: Print results to Serial Monitor
    // Once the DataDispatcher is implemented, this block won't be needed in the main loop
    
    Serial.print("Type: ");
    Serial.print(soilSensor->getSensorType());
    Serial.print(" | Value: ");
    Serial.println(soilSensor->getValue());

    Serial.print("Type: ");
    Serial.print(tempSensor->getSensorType());
    Serial.print(" | Value: ");
    Serial.println(tempSensor->getValue());

    Serial.print("Type: ");
    Serial.print(airHumiditySensor->getSensorType());
    Serial.print(" | Value: ");
    Serial.println(airHumiditySensor->getValue());

    Serial.print("Type: ");
    Serial.print(waterLevelSensor->getSensorType());
    Serial.print(" | Value: ");
    Serial.println(waterLevelSensor->getValue());

    // Wait 5 seconds before the next reading cycle
    delay(5000); 
}