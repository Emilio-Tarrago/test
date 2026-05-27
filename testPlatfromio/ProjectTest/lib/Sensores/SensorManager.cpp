#include "SensorManager.h"

void SensorManager::addSensor(Sensor* sensor) {
    this->sensors.push_back(sensor);
}

void SensorManager::readAll() {
    // Iterate over all registered sensors
    for (Sensor* sensor : this->sensors) {
        // Polymorphism: each sensor knows how to read its own data
        sensor->readData();
    }
}