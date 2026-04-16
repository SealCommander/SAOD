#ifndef SEMINAR5_AGGREGATETEMPLATE_H
#define SEMINAR5_AGGREGATETEMPLATE_H

#include <iostream>


template <typename T>
class AggregateTemplate {
private:
    T m_obj;

public:
    AggregateTemplate() : m_obj() {
        std::cout << "AggregateTemplate constructor" << std::endl;
    }

    AggregateTemplate(const char* msg) : m_obj(msg) {
        std::cout << "AggregateTemplate constructor with param" << std::endl;
    }

    ~AggregateTemplate() {
        std::cout << "AggregateTemplate destructor" << std::endl;
    }
};


#endif //SEMINAR5_AGGREGATETEMPLATE_H