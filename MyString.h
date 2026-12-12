#pragma once
#include <iostream>
#include <cstring>
#include <stdexcept>
using namespace std;

class MyString {
private:
    char* data;
    size_t length;

public:
    MyString() {
        length = 0;
        data = new char[1];
        data[0] = '\0';
    }

    MyString(const char* str) {
        length = strlen(str);

        data = new char[length + 1];
        strcpy_s(data, length + 1, str);
    }

    MyString(const MyString& other) {
        length = other.length;

        data = new char[length + 1];
        strcpy_s(data, length + 1, other.data);
    }

    MyString& operator=(const MyString& other) {
        if (this == &other)
            return *this;

        delete[] data;

        length = other.length;
        data = new char[length + 1];

        strcpy_s(data, length + 1, other.data);

        return *this;
    }

    ~MyString() {
        delete[] data;
    }

    char& operator[](size_t index) {
        if (index >= length)
            throw out_of_range("Index out of range!");

        return data[index];
    }

    const char& operator[](size_t index) const {
        if (index >= length)
            throw out_of_range("Index out of range!");

        return data[index];
    }

    size_t getLength() const {
        return length;
    }

    friend ostream& operator<<(ostream& out, const MyString& str) {
        out << str.data;
        return out;
    }
};