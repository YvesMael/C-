#pragma once
#include"RawBuffer.hpp"

class Sensor{
    public:
        Sensor() = default;
        Sensor(const Sensor& s) = delete;
        Sensor& operator=(const Sensor& M) = delete;
        Sensor& operator=(Sensor&& M) = delete;
        Sensor(Sensor&& s) = delete;
        // Retourner un objet plutôt qu'une reférence peut être approprié dans la mesure où ça permet une élision de copie : évite qu'un objet temporaire soit créé et détruit, l'objet à retourner est directement construit dans l'objet qui reçoit le retour de la fonction. (pas besoin de faire une copie ou un deplacement)
        virtual RawBuffer acquireData() = 0;
        virtual ~Sensor() = default;
};