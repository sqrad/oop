#include "Number.h"
#include <sstream>
#include <cmath>

Number::Number() : value(0) {}

Number::Number(float v) {
    setValue(v);
}

Number::Number(const Number& other) {
    value = other.value;
}

void Number::setValue(float v) {
    if (!isfinite(v)) {
        cout << "Error: incorrect float value\n";
        exit(1);
    }
    value = v;
}

float Number::add(float x) const {
    return value + x;
}

float Number::divide(float x) const {
    if (x == 0) {
        cout << "Error: division by zero\n";
        exit(1);
    }
    return value / x;
}

Number::operator string() const {
    stringstream ss;
    ss << "value=" << value;
    return ss.str();
}

ostream& operator<<(ostream& out, const Number& n) {
    return out << string(n);
}

istream& operator>>(istream& in, Number& n) {
    float v;
    cout << "value=";
    in >> v;
    n.setValue(v);
    return in;
}