#include"../headers/LidarSensor.hpp"
#include <random>

RawBuffer LidarSensor::acquireData(){
    RawBuffer buff(100);
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(0, 1000);

    for(size_t i=0; i<buff.getSize(); i++){
        buff[i] = dist(gen);
    }
    return buff;
};