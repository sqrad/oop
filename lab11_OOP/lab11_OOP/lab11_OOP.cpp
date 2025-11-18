// lab11_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include "Parallelepiped.h"
#include "Pyramid.h"
#include "Tetrahedron.h"
#include "Sphere.h"

using namespace std;

int main() {
    const int SIZE = 4;
    IVolume* shapes[SIZE];

    
    shapes[0] = new Parallelepiped(2.0, 3.0, 4.0);
    shapes[1] = new Pyramid(3.0, 4.0, 5.0);
    shapes[2] = new Tetrahedron(2.0);
    shapes[3] = new Sphere(3.0);

    cout << "Calculating volumes of different shapes:\n";
    cout << "========================================\n";

    for (int i = 0; i < SIZE; i++) {
        cout << "Shape " << i + 1 << ":\n";
        cout << "Type: " << shapes[i]->getType() << endl;
        cout << "Volume: " << fixed << setprecision(2) << shapes[i]->volume() << endl;
        cout << "Real type: " << typeid(*shapes[i]).name() << endl;
        cout << "------------------------\n";
    }

    
    for (int i = 0; i < SIZE; i++) {
        delete shapes[i];
    }

    return 0;
}


