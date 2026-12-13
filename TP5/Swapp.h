#pragma once

template<typename T>
void SwapT(T &a, T &b){
    T t = a;
    a = b;
    b = t;
}