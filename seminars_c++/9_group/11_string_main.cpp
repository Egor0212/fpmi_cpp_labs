#include <iostream>

#include "11_string.h"


int main() {
/*    
    String s;
    std::cout << s << '\n';
    String s1(8, 'a');
    std::cout << s1 << '\n';
    String s2(s1);
    std::cout << s2 << '\n';

    s = s2; // s.operator=(s2);
    std::cout << s << '\n';
    s1 = s2;
    std::cout << s1 << '\n';
*/
    String s1(10, 'b');
    for (size_t i = 0; i < s1.Size(); ++i) {
        std::cout << s1[i];
    }
    std::cout << std::endl;
    for (auto item : s1) {
        std::cout << item;
    }
}
