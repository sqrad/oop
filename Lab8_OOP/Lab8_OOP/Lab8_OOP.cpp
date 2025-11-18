// Lab8_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Real.h"
using namespace std;

Number createNumber() {
    Number n;
    cin >> n;
    return n;
}

int main() {
    Real a(5.0f);
    cout << "a:\n" << a << endl;

    cout << "a^3 = " << a.power(3) << endl;
    cout << "ln(a) = " << a.logarithm() << endl;

    Real b;
    cin >> b;
    cout << "b:\n" << b << endl;
    cout << "b^3 = " << b.power(3) << endl;
    cout << "ln(b) = " << b.logarithm() << endl;

    Number base = a;
    cout << "Base (copy of a): " << base << endl;

    return 0;
}

