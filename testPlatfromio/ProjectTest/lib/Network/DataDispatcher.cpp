#include "DataDispatcher.h"
#include <ArduinoJson.h>

DataDispatcher::DataDispatcher(SensorManager* manager, ApiConnection* apiConnection) {
    this->manager = manager;
    this->apiConnection = apiConnection;
}

void DataDispatcher::update() {
    Serial.println("DataDispatcher: Processing new sensor data...");

    // Create a JSON document (adjust size based on number of sensors)
    // 1024 bytes is more than enough for a simple array of 4 sensors
    StaticJsonDocument<1024> doc;
    JsonArray array = doc.to<JsonArray>();

    // Retrieve the list of sensors from the manager
    const std::vector<Sensor*>& sensors = this->manager->getSensors();

    // Build the payload exactly as defined in openapi.yaml
    for (Sensor* sensor : sensors) {
        JsonObject sensorObject = array.createNestedObject();
        sensorObject["sensorType"] = sensor->getSensorType();
        sensorObject["value"] = sensor->getValue();
    }

    // Serialize JSON into a String
    String jsonOutput;
    serializeJson(doc, jsonOutput);

    Serial.println("Payload to send:");
    Serial.println(jsonOutput);

    // Delegate the actual sending to the ApiConnection component
    this->apiConnection->sendPostRequest(jsonOutput);
}