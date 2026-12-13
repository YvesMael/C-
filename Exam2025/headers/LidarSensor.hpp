#pragma once
#include"Sensor.hpp"

class LidarSensor : public Sensor{
    public:
        LidarSensor() = default;
        RawBuffer acquireData() override;
        ~LidarSensor() = default;
};