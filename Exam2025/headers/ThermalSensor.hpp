#pragma once
#include"Sensor.hpp"

class ThermalSensor : public Sensor{
    public:
        RawBuffer acquireData() override;
        ~ThermalSensor()=default;
};