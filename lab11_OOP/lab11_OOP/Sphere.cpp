#include "Sphere.h"
#define _USE_MATH_DEFINES
#include <cmath>
#include <math.h>
Sphere::Sphere(double r) : r(r) {}

double Sphere::volume() {
    return (4.0 / 3.0) * M_PI * pow(r, 3);
}

std::string Sphere::getType() {
    return "Sphere";
}