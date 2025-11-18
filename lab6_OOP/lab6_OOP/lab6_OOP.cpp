// lab6_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include "Student.h"

using namespace std;

int main()
{
    Student s1;
    Student s2("Petro", 19, "male", 72.5, 2);

    cout << s2 << endl;

    cin >> s1;
    cout << s1 << endl;

    s1.IncreaseYear();
    cout << "\nAfter increasing year:\n" << s1;

    return 0;
}


