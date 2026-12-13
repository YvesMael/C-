#pragma once
#include <iostream>

class CStack{
    protected:
        int* tab;
        unsigned int taille_totale;
        unsigned int position_suiv;
        unsigned int nbre_elements;
    
    public:
        explicit CStack(unsigned int taille=15);
        CStack(const CStack& stack);
        CStack(CStack&& stack);
        unsigned int GetSize();
        virtual CStack& operator<(const int valeur) = 0;
        virtual CStack& operator>(int& valeur) = 0;
        virtual int getElement(unsigned int position) const =0;
        virtual ~CStack();
};

std::ostream& operator<<(std::ostream& o, CStack& cs);