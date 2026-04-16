#include <iostream>
#include "Str.h"

using namespace std;

int main()
{
    Str s1("hello");
    cout << s1 << endl;
    s1.reverse();
    cout << s1 << endl << endl;

    Str s2("world");
    cout << s2 << endl;
    s2.reverse();
    cout << s2 << endl << endl;

    Str s3("racecar");
    cout << s3 << endl;
    s3.reverse();
    cout << s3 << endl << endl;

    Str s4("test");
    s4 += "ing";
    cout << s4 << endl << endl;

    Str s5("abc");
    Str s6 = s5;
    s6.reverse();
    cout << s5 << endl;
    cout << s6 << endl;

    return 0;
}
