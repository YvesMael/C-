#pragma once
#include "../headers/CStack.h"

class CPile: public CStack{
    public:
        explicit CPile(unsigned int taille=15): CStack(taille){};
        CPile(const CPile &obj) = default;
        CPile(const CPile&& obj) : CStack(obj){};
        CPile& operator<(const int valeur) override;
        CPile& operator>(int& valeur) override;
        int getElement(unsigned int position) const override;
        CPile& operator=(const CPile& stack);
        virtual ~CPile() = default;
};