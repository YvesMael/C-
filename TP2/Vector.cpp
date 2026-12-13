#include "Vector.h"

Vector::Vector(const Vector& v){
    Size = v.Size;
    Vec = (double*)malloc(sizeof(double)*Size);
    for(int i=0; i<Size; i++)
        Vec[i] = v.Vec[i];
}

Vector::Vector(Vector&& v){
    Size = v.Size;
    Vec = v.Vec;
    free(v.Vec);
    v.Size = 0;
}