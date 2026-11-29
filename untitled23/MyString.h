#pragma once
#include <iostream>
#include <compare>

class MyString {
private:
    char* str;

    static int calcLen(const char* s) {
        if (!s) {
            return 0;
        }
        int n = 0;
        while (s[n] != '\0') {
            n++;
        }
        return n;
    }

    static void copyChars(char* dest, const char* src, int n) {
        for (int i = 0; i < n; ++i) {
            dest[i] = src[i];
        }
        dest[n] = '\0';
    }

    static int compareChars(const char* a, const char* b) {
        if (!a && !b) return 0;
        if (!a) return -1;
        if (!b) return 1;

        int i = 0;
        while (a[i] != '\0' && b[i] != '\0') {
            unsigned char ca = static_cast<unsigned char>(a[i]);
            unsigned char cb = static_cast<unsigned char>(b[i]);
            if (ca < cb) return -1;
            if (ca > cb) return 1;
            i++;
        }
        if (a[i] == '\0' && b[i] == '\0') return 0;
        return (a[i] == '\0') ? -1 : 1;
    }

public:
    MyString() : str(nullptr) {
        str = new char[1];
        str[0] = '\0';
    }

    MyString(const char* s) : str(nullptr) {
        int n = calcLen(s);
        str = new char[n + 1];
        if (s) {
            copyChars(str, s, n);
        } else {
            str[0] = '\0';
        }
    }

    MyString(const MyString& other) : str(nullptr) {
        int n = calcLen(other.str);
        str = new char[n + 1];
        copyChars(str, other.str, n);
    }

    MyString& operator=(const MyString& other) {
        if (this == &other) {
            return *this;
        }
        int n = calcLen(other.str);
        char* newStr = new char[n + 1];
        copyChars(newStr, other.str, n);
        delete[] str;
        str = newStr;
        return *this;
    }

    ~MyString() {
        delete[] str;
    }

    bool isEmpty() const {
        return !str || str[0] == '\0';
    }

    const char* c_str() const {
        return str;
    }

    int len() const {
        return calcLen(str);
    }

    int length() const {
        return calcLen(str);
    }

    void reverse() {
        int n = calcLen(str);
        int left = 0;
        int right = n - 1;
        while (left < right) {
            char tmp = str[left];
            str[left] = str[right];
            str[right] = tmp;
            left++;
            right--;
        }
    }

    // Індексація
    char& operator[](int index) {
        return str[index];
    }

    const char& operator[](int index) const {
        return str[index];
    }

    // Порівняння
    bool operator==(const MyString& other) const {
        return compareChars(str, other.str) == 0;
    }

    bool operator==(const char* other) const {
        return compareChars(str, other) == 0;
    }

    std::strong_ordering operator<=>(const MyString& other) const {
        int cmp = compareChars(str, other.str);
        if (cmp < 0) return std::strong_ordering::less;
        if (cmp > 0) return std::strong_ordering::greater;
        return std::strong_ordering::equal;
    }

    std::strong_ordering operator<=>(const char* other) const {
        int cmp = compareChars(str, other);
        if (cmp < 0) return std::strong_ordering::less;
        if (cmp > 0) return std::strong_ordering::greater;
        return std::strong_ordering::equal;
    }
};