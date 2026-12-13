#include"LidarSensor.hpp"
#include <random>

class LidarSensor : public Sensor
{
public:
    RawBuffer acquireData() override
    {
        RawBuffer buff(100);
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<int> dist(0, 255);

        for(size_t i=0; i<buff.getSize(); i++){
            buff
        }
    }
};