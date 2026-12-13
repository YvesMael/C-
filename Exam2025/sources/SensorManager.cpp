#include "../headers/SensorManager.hpp"
#include<vector>

SensorManager::SensorManager(std::vector<Sensor*> vec):capteurs(vec){

};

std::vector<RawBuffer> SensorManager::collectAllData(){
    std::vector<RawBuffer> results;
    for(auto& capteur : capteurs){
        results.push_back(capteur->acquireData()) ;
    }
    return results;
};


template<typename F>
void SensorManager::analyzeData(std::vector<RawBuffer> vec, F (*fun)(std::vector<RawBuffer> vec, unsigned int taille_donnee)){
    std::cout << "nombre de buff avec taille > à 40 : " << fun(vec, 40) << std::endl;
};