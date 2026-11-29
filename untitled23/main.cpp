#include <iostream>
#include "MyString.h"

int main() {
    MyString s1("apple");
    MyString s2("banana");
    MyString s3("apple");

    std::cout << std::boolalpha;
    std::cout << "s1 == s3: " << (s1 == s3) << '\n';
    std::cout << "s1 != s2: " << (s1 != s2) << '\n';
    std::cout << "s1 < s2: " << (s1 < s2) << '\n';
    std::cout << "s2 > s1: " << (s2 > s1) << '\n';
    std::cout << "s1 <= \"apple\": " << (s1 <= "apple") << '\n';

    std::cout << "s1[0]: " << s1[0] << '\n';
    s1[0] = 'A';
    std::cout << "s1 after s1[0] = 'A': " << s1.c_str() << '\n';

    const MyString cs("const_str");
    std::cout << "cs[2]: " << cs[2] << '\n';

    return 0;
}