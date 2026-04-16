#include <iostream>
#include "Complex.h"

using namespace std;

int main() {
    Complex *pc;


    pc = new Complex(1);
    cout  << pc->Re << endl;
    cout <<  pc->Im << endl;
    delete pc;


    pc = new Complex();
    cout  << pc->Re << endl;
    cout <<  pc->Im << endl;
    delete pc;

    pc = new Complex(1, 2);

    cout << "Complex number: " << *pc << endl;

    cout  << pc->Re << endl;
    cout <<  pc->Im << endl;

    delete pc;

    pc = new Complex[3];

    pc[0] = Complex(1, 2);
    pc[1] = Complex(3, 4);
    pc[2] = Complex(5, 6);

    for (int i = 0; i < 3; i++) {
        cout << "pc[" << i << "] = " << pc[i] << endl;
    }

    cout <<  pc[1].Re << endl;
    cout <<  pc[1].Im << endl;
    delete[] pc;

    return 0;
}
