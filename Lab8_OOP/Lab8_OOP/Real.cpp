#include "Real.h"
#include <cmath>
#include <sstream>

Real::Real() : Number() {}

Real::Real(float v) : Number(v) {}

Real::Real(const Real& r) : Number(r.value) {}

float Real::power(float p) const {
    return pow(value, p);
}

float Real::logarithm() const {
    if (value <= 0) {
        cout << "Error: logarithm of non-positive number\n";
        exit(1);
    }
    return log(value); // натуральний логарифм
}

Real::operator string() const {
    stringstream ss;
    ss << "Real number: value=" << value;
    return ss.str();
}

ostream& operator<<(ostream& out, const Real& r) {
    return out << string(r);
}

istream& operator>>(istream& in, Real& r) {
    float v;
    cout << "value=";
    in >> v;
    r.setValue(v);
    return in;
}