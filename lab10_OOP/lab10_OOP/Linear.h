#pragma once
#include "Series.h"

class Linear : public Series
{
public:
    Linear() {}
    Linear(double a1, double d) : Series(a1, d) {}
    ~Linear() {}

    // a_j = a1 + (j-1)*d
    virtual double element(int j) const override
    {
        return a1 + (j - 1) * d;
    }

    // S_j = j/2 * (2a1 + (j-1)*d)
    virtual double sum(int j) const override
    {
        return (double)j / 2.0 * (2 * a1 + (j - 1) * d);
    }
};