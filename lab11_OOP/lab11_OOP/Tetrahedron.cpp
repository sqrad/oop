#include "Tetrahedron.h"

Tetrahedron::Tetrahedron(double a) : a(a) {}

double Tetrahedron::volume() {
    return (pow(a, 3) * sqrt(2)) / 12.0;
}

std::string Tetrahedron::getType() {
    return "Tetrahedron";
}