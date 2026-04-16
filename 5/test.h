#ifndef SEMINAR5_TEST_H
#define SEMINAR5_TEST_H

#include <iostream>


class Test {
private:
    static int nCount;

public:
    Test() {
        nCount++;
        std::cout << "Test constructor. Objects count: " << nCount << std::endl;
    }

    Test(const char* msg) {
        nCount++;
        std::cout << "Test constructor with param: " << msg << ". Objects count: " << nCount << std::endl;
    }

    Test(const Test& other) {
        nCount++;
        std::cout << "Test copy constructor. Objects count: " << nCount << std::endl;
    }

    ~Test() {
        nCount--;
        std::cout << "Test destructor. Objects count: " << nCount << std::endl;
    }
};


int Test::nCount = 0;

#endif //SEMINAR5_TEST_H