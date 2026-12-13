#include<iostream>

class RawBuffer{
    private:
        int* tableau;
        size_t taille;
        static int compteur;

    public:
        explicit RawBuffer(size_t taille);
        RawBuffer(const RawBuffer& M);
        RawBuffer& operator=(const RawBuffer& M);

        RawBuffer(RawBuffer&& M);
        RawBuffer& operator=(RawBuffer&& M);
        inline size_t getSize(){return taille;};
        int operator[](RawBuffer& m);
        inline ~RawBuffer(){
            delete[] tableau;
            compteur -= sizeof(int)*taille;
        };
};