#include <iostream>
#include <ostream>

using namespace std;

int x,y;

int main()
{
    cout << "x = ? "; cin >> x; // Подсказка и ввод х
    cout << "y = ? "; cin >> y; // Подсказка и ввод y
    cout << x << " + " << y << " = " << x + y << endl;
    cout << x << " * " << y << " = " << x * y << endl;
    cout << x << " / " << y << " = " << x / y << endl;
    cout << x << " % " << y << " = " << x % y << endl;
    cout << x << " & " << y << " = " << (x & y) << endl;
    cout << x << " | " << y << " = " << (x | y) << endl;
}