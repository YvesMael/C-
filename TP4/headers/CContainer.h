#pragma once
#include "../headers/CStack.h"

class CContainer{
    protected:
        int taille;
        CStack** tab;
    public:
        CContainer(): taille(0), tab(nullptr){};
        CContainer(const CContainer& obj) = default;
        CContainer(CContainer&& obj);
        CContainer(unsigned int taille);
        CStack*& operator[](unsigned const int i)const;
        CStack*& operator[](unsigned const int i);
        virtual ~CContainer();
};