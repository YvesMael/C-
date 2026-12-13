#include"Sensor.hpp"

class LidarSensor : public Sensor{
    LidarSensor();
    RawBuffer acquireData() override;
    ~LidarSensor();
};