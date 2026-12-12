#include <iostream>
#include "MyString.h"
using namespace std;

int main() {
    MyString str1("Hello");

    cout << "First string: " << str1 << endl;

    str1[0] = 'Y';

    cout << "After changing: " << str1 << endl;

    MyString str2 = str1;

    cout << "Copied string: " << str2 << endl;

    MyString str3("World");
    str3 = str1;

    cout << "Assigned string: " << str3 << endl;

    cout << "Length: " << str1.getLength() << endl;

    cout << "Character at index 1: " << str1[1] << endl;

    try {
        cout << str1[10] << endl;
    }
    catch (const out_of_range& error) {
        cout << "Error: " << error.what() << endl;
    }

    return 0;
}