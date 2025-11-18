#pragma once
#include "Series.h"
#include <cmath>

class Exponential : public Series
{
public:
    Exponential() {}
    Exponential(double a1, double q) : Series(a1, q) {}
    ~Exponential() {}

    // a_j = a1 * q^(j-1)
    virtual double element(int j) const override
    {
        return a1 * std::pow(d, j - 1);
    }

    // S_j = a1 * (q^j - 1) / (q - 1), q != 1
    virtual double sum(int j) const override
    {
        if (d == 1) return a1 * j;
        return a1 * (std::pow(d, j) - 1) / (d - 1);
    }
};