#include "Parallelepiped.h"

Parallelepiped::Parallelepiped(double x, double y, double z)
    : x(x), y(y), z(z) {
}

double Parallelepiped::volume() {
    return x * y * z;
}

std::string Parallelepiped::getType() {
    return "Parallelepiped";
}