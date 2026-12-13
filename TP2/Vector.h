#include <iostream>

using namespace std;

class Vector{
    private :
        unsigned int Size;
        double* Vec;
    public:
        Vector(){
            cout << "Exéc du constructeur par defaut" << endl;
            Size = 0;
        };
        Vector(const Vector& v);
        Vector(Vector&& v);
        Vector(const double *tab, unsigned int size);
        Vector& operator=(const Vector& v);
        Vector& operator=(Vector&& v);
        void AddData(double v);
        void AddVector(const double* v, unsigned int size);
        unsigned const int GetSize(){return Size;} ;
        const double* GetVector(){return Vec;};
        void ReplaceVector(const double* v, unsigned int size);
        ~Vector(){
            cout << "Exéc du destructeur" << endl;
            delete[] Vec;
        };
};