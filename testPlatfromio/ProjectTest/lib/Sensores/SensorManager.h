#ifndef SENSOR_MANAGER_H
#define SENSOR_MANAGER_H

#include <vector>
#include "Sensor.h"

class SensorManager {
private:
    // List of pointers to the generic Sensor interface
    std::vector<Sensor*> sensors;

public:
    // Default constructor
    SensorManager() = default;

    // Adds a sensor to the manager's list
    void addSensor(Sensor* sensor);

    // Iterates through all sensors and triggers a read operation
    void readAll();
};

#endif // SENSOR_MANAGER_H