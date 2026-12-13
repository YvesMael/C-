#include"Sensor.hpp"

class ThermalSensor : Sensor{
    ThermalSensor();
    RawBuffer& acquireData() override;
    ~ThermalSensor();
};