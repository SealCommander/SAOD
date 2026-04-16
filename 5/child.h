#ifndef SEMINAR5_CHILD_H
#define SEMINAR5_CHILD_H

#include "test.h"

class Child : public Test {
public:
    Child() {
        std::cout << "Child constructor" << std::endl;
    }

    Child(const char* msg) : Test(msg) {
        std::cout << "Child constructor with param" << std::endl;
    }

    ~Child() {
        std::cout << "Child destructor" << std::endl;
    }
};


#endif //SEMINAR5_CHILD_H