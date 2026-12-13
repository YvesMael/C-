#pragma once
#include"Sensor.hpp"
#include<vector>

class SensorManager{
    private:
    std::vector<Sensor*> capteurs;
    public:
        SensorManager(std::vector<Sensor*> vec);
        std::vector<RawBuffer> collectAllData();
        template<typename F>
        void analyzeData(std::vector<RawBuffer> vec, F (*fun)(std::vector<RawBuffer> vec, unsigned int taille_donnee));
};