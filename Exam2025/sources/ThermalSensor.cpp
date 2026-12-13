#include"../headers/ThermalSensor.hpp"
#include<random>

RawBuffer ThermalSensor::acquireData(){
    RawBuffer buff(50);
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(0, 255);

    for(size_t i=0; i<buff.getSize(); i++){
        buff[i] = dist(gen);
    }
    return buff;
};