#include <iostream>
#include "MyString.h"

int main() {
    MyString emptyStr;
    std::cout << "Empty string isEmpty: " << emptyStr.isEmpty() << ", len: " << emptyStr.len() << "\n";

    MyString s1("Hello, world!");
    MyString s2(s1);
    MyString s3;
    s3 = s1;

    std::cout << "s1: " << s1.c_str() << " (length: " << s1.length() << ")\n";
    std::cout << "s2 (copy): " << s2.c_str() << "\n";
    std::cout << "s3 (assigned): " << s3.c_str() << "\n";

    s1.reverse();
    std::cout << "s1 reversed: " << s1.c_str() << "\n";

    return 0;
}