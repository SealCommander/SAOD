#ifndef SEMINAR5_AGGREGATE_H
#define SEMINAR5_AGGREGATE_H

#include "test.h"

class Aggregate {
private:
    Test m_objTest;

public:
    Aggregate() : m_objTest() {
        std::cout << "Aggregate constructor" << std::endl;
    }

    Aggregate(const char* msg) : m_objTest(msg) {
        std::cout << "Aggregate constructor with param" << std::endl;
    }

    ~Aggregate() {
        std::cout << "Aggregate destructor" << std::endl;
    }
};


#endif //SEMINAR5_AGGREGATE_H