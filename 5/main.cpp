#include <iostream>
#include "test.h"
#include "child.h"
#include "aggregate.h"
#include "aggregateTemplate.h"


Test globalTest;

void foo(Test t) {
    std::cout << "foo is running" << std::endl;
}

int main() {
    std::cout << "\n=== Start of main ===" << std::endl;

    std::cout << "\n--- Creating local object ---" << std::endl;
    Test localTest;


    std::cout << "\n--- Creating dynamic object ---" << std::endl;
    Test* p = new Test;
    std::cout << "--- Deleting dynamic object ---" << std::endl;
    delete p;

    std::cout << "\n--- Creating dynamic array ---" << std::endl;
    Test* arr = new Test[3];
    std::cout << "--- Deleting dynamic array ---" << std::endl;
    delete[] arr;

    std::cout << "\n--- Calling foo with object ---" << std::endl;
    foo(localTest);

    std::cout << "\n--- Creating Child object ---" << std::endl;
    Child childObj;

    std::cout << "\n--- Creating Child object with param ---" << std::endl;
    Child childWithParam("parameter");

    std::cout << "\n--- Creating Aggregate object ---" << std::endl;
    Aggregate aggObj;

    std::cout << "\n--- Creating Aggregate object with param ---" << std::endl;
    Aggregate aggWithParam("parameter");

    std::cout << "\n--- Creating AggregateTemplate<Test> object ---" << std::endl;
    AggregateTemplate<Test> aggTObj1;

    std::cout << "\n--- Creating AggregateTemplate<Child> object ---" << std::endl;
    AggregateTemplate<Child> aggTObj2;

    std::cout << "\n--- Creating AggregateTemplate<Test> object with param ---" << std::endl;
    AggregateTemplate<Test> aggTObj3("parameter");
    
    std::cout << "\n=== End of main ===" << std::endl;
    
    return 0;
}