#include <iostream>
#include "Str.h"

void Test(Str s){}

int main()
{
Str* str = new Str("abc");
    Str* str1 = new Str("123");

    // Str str1 = "123";
    //
    // std::cout << *str << std::endl;
    // std::cout << strlen(*str) << std::endl;
    //
    // Test(*str);
    // std::cout << *str << std::endl;

    // Str t;
    // t = *str = t;
    // std::cout << t << std::endl;

//     *str+=*str1;
//     std::cout << *str << std::endl;
// delete str;

    Str s1 = "Hello";
    Str s2 = " World";

    std::cout << "\ncheck +=:" << std::endl;
    std::cout << "s1 = " << s1 << std::endl;
    std::cout << "s2 = " << s2 << std::endl;

    s1 += s2;
    std::cout << "s1 += s2: " << s1 << std::endl;

    Str a = "Hello";
    const char* addStr = " World";

    std::cout << "\ncheck +:" << std::endl;
    std::cout << "a = " << a << std::endl;

    Str result = a + addStr;
    std::cout << "a + \" World\": " << result << std::endl;
    std::cout << "a: " << a << std::endl;

    return 0;
}