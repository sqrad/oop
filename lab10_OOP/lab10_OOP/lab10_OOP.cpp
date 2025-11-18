// lab10_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <typeinfo>
#include "Linear.h"
#include "Exponential.h"
using namespace std;

int main()
{
    // створенн€ об'Їкт≥в
    Linear arith(2, 3);        
    Exponential geom(2, 2);    

    // масив указ≥вник≥в на базовий клас
    Series* arr[2];
    arr[0] = &arith;
    arr[1] = &geom;

    // тест пол≥морф≥зму
    for (int i = 0; i < 2; i++)
    {
        cout << "Object #" << i + 1 << " Ч type: "
            << typeid(*arr[i]).name() << endl;

        cout << "  5th element = " << arr[i]->element(5) << endl;
        cout << "  Sum of 5 elements = " << arr[i]->sum(5) << endl;
        cout << endl;
    }

    return 0;
}

