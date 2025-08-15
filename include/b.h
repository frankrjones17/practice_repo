#ifndef B_H
#define B_H

#include "a.h"
#include <iostream>

class a;

class b{
public:
    void print();
    void print2();
    friend class a;
    a* anAObject;
};

#endif