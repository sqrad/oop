#pragma once
#include <iostream>
#include <string>
using namespace std;

class Number {
protected:
    float value;

public:
    // Конструктори
    Number();
    Number(float v);
    Number(const Number& other);

    // Методи set/get
    void setValue(float v);
    float getValue() const { return value; }

    // Операції
    float add(float x) const;
    float divide(float x) const;

    // Приведення до string
    operator string() const;

    // Потокові оператори
    friend istream& operator>>(istream& in, Number& n);
    friend ostream& operator<<(ostream& out, const Number& n);
};