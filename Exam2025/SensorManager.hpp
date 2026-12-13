#include"Sensor.hpp"

class SensorManager{
    private:
        Sensor** capteurs;
        size_t taille;
    public:
        RawBuffer& collectData();
};