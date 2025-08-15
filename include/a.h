#ifndef A_H
#define A_H

#include "b.h"
#include <iostream>

class b;

class a{
public:
    void print();
    void print2();

    int anInt;
    friend class b;
};

#endif