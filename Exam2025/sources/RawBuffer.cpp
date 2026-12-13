#include "../headers/RawBuffer.hpp"
#include <stdexcept>

int RawBuffer::compteur = 0;

RawBuffer::RawBuffer(size_t taille) : taille(taille), tableau(new int[taille]){
    compteur+= sizeof(int)*taille;
};

RawBuffer& RawBuffer::operator=(const RawBuffer& M){
    if(this != &M){
        taille = M.taille;
        delete[] tableau;
        tableau = new int[taille];
        for(int i=0; i<taille; i++){
            tableau[i] = M.tableau[i];
        }
        compteur+=sizeof(int)*taille;
    }
    return *this;
};
// Constructeur par recopie : La copie par défaut du compilateur serait dangereuse car elle aurait fait une copie des adresses du tableau et donc les deux objets pointeraient vers le meme tableau.
RawBuffer::RawBuffer(const RawBuffer& M):taille(M.taille), tableau(new int [M.taille]){
    for(int i=0; i<taille; i++) tableau[i] = M.tableau[i];
    compteur+= sizeof(int)*taille;
};

RawBuffer& RawBuffer::operator=(RawBuffer&& M){
    delete[] tableau;
    compteur-= sizeof(int)*taille;
    taille = M.taille;
    tableau = M.tableau;
    M.tableau = nullptr;
    M.taille = 0;
    return *this;
};

// Constructeur par déplacement : ceci améliore les performances par rapport à la recopie car on ne créé pas un nouveau tableau et le rempli case par case ce qui peut être couteux, on reprend directement le tableau de l'objet existant.
RawBuffer::RawBuffer(RawBuffer&& M):taille(M.taille), tableau(M.tableau){
    M.tableau = nullptr;
    M.taille = 0;
};

int RawBuffer::operator[](unsigned const int position) const{
    if(position>=taille) throw std::out_of_range("RawBuffer : indice invalide");
    return tableau[position];
}

int& RawBuffer::operator[](unsigned int position)
{
    if (position >= taille) throw std::out_of_range("RawBuffer : indice invalide");
    return tableau[position];
}