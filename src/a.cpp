#include "../include/a.h"
#include "../include/b.h"

void a::print(){
    b aBObject;
    aBObject.print();
    std::cout << "Printing on an 'a' object\n";
}

void a::print2(){
    b* aBObject = new b();
    aBObject->print();
    std::cout << "Printing on an 'b' object\n";
}