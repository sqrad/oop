#pragma once
#include <iostream>

class Series
{
protected:
    double a1;   // перший елемент
    double d;    // р≥зниц€ або знаменник (залежно в≥д типу)

public:
    Series() {}
    Series(double a1, double d) : a1(a1), d(d) {}
    virtual ~Series() {}

    // j-й елемент прогрес≥њ
    virtual double element(int j) const = 0;

    // сума перших j елемент≥в
    virtual double sum(int j) const = 0;
};