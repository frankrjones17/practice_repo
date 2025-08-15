#include "../include/b.h"
#include "../include/a.h"

void b::print(){
    a anAObject;
    anAObject.print();
    std::cout << "Printing on an 'b' object\n";
}

void b::print2(){
    a* anAObject = new a();
    anAObject->print();
    std::cout << "Printing on an 'a' object\n";
}
