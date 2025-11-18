#pragma once
#include "Number.h"

class Real : public Number {
public:
    Real();
    Real(float v);
    Real(const Real& r);

    float power(float p) const;     // піднесення до степеня
    float logarithm() const;        // ln(x)

    operator string() const;

    friend istream& operator>>(istream& in, Real& r);
    friend ostream& operator<<(ostream& out, const Real& r);
};