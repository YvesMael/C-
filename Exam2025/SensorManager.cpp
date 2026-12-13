#include "SensorManager.hpp"

RawBuffer& SensorManager::collectData(){
    for(int i=0; i<taille; i++){
        capteurs[i]->acquireData();
    }
}