#include <iostream>
#include "../1/utils.h"

using namespace  std;

int main()
{
    char str[] = "Hello!";
    cout << strlen(str) << ' ' << sizeof(str) << std::endl;

    // char t[32];
    // for (char *pd = t, *ps = str; *pd++ = *ps++;);

    char t[32];
    String_Copy(t, str);
    cout << t << endl; 
}
