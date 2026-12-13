#include "../headers/CContainer.h"
#include <stdexcept>

CContainer::CContainer(CContainer&& obj) : taille(obj.taille), tab(obj.tab){
    obj.tab = nullptr;
    obj.taille = 0;
}

CContainer::CContainer(unsigned int taille=15): taille(taille)
    {
        tab = new CStack*[taille];
        for (unsigned int i = 0; i < taille; ++i)
            tab[i] = nullptr;
    }

CContainer::~CContainer() {
    delete[] tab;
}

CStack*& CContainer::operator[](unsigned const int i) const{
    if(i>=0 and i<taille) return tab[i];
    else throw std::invalid_argument("Index out of range");
}

CStack*& CContainer::operator[](unsigned const int i){
    if(i>=0 and i<taille) return tab[i];
    else throw std::invalid_argument("Index out of range");
}