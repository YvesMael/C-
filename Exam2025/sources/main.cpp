#include"../headers/SensorManager.hpp"
#include"../headers/ThermalSensor.hpp"
#include"../headers/LidarSensor.hpp"

int nombreBuffer(std::vector<RawBuffer> vec, unsigned int taille_donnee){
    int nbre =0;
    for(auto& buff : vec){
        if(buff.getSize() > taille_donnee) nbre++;
    }
    return nbre;
};

/*

    La forme canonique de Coplien ou forme normale ou forme standard
    elle se présente comme suit :
    
    class NomDeClasse{
        public:
            NomDeClasse(); // Constructeur par défaut
            NomDeClasse(const NomDeClasse& M); // Constructeur par recopie
            NomDeClasse(NomDeClasse&& M); // Constructeur par déplacement
            NomDeClasse& operator=(const NomDeClasse& M); // Surcharge de l'opérateur d'affectation
            NomDeClasse& operator=(NomDeClasse&& M); // Surcharge de l'opérateur d'affectation par déplacement
            ~NomDeClasse(); // Destructeur (éventuellement virtuel si la classe est destinée à être héritée)
    };
*/

int main(){
    LidarSensor s1,s2;
    ThermalSensor s3,s4;
    std::vector<Sensor*> listeCapteurs = {&s1,&s2,&s3,&s4};
    std::vector<RawBuffer> vecRawBuff;

    SensorManager sm(listeCapteurs);
    vecRawBuff = sm.collectAllData();
    std::cout << "Nombre de buffers : "<< vecRawBuff.size() << std::endl;

    std::cout << "Memoire allouee : "<< RawBuffer::getTotalMemory() << std::endl;

    sm.analyzeData(vecRawBuff, nombreBuffer);
    return 0;
}