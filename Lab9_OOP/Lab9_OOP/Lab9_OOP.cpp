// Lab9_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"
using namespace std;

int main()
{
    B1 b1(10); B2 b2(20);
    b1.show_B1(); b2.show_B2();


    D1 d1(111, 222);
    d1.show_D1();
    d1.show_B1();


    D2 d2(333, 444);
    d2.show_D2();


    D3 d3(1, 2, 3, 4, 5);
    d3.show_D3();
    d3.show_D2();


    D4 d4(999, 1, 2, 3, 4, 5);
    d4.show_D4();


    return 0;
}

