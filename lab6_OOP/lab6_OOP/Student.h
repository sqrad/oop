#pragma once
#include "Man.h"

class Student
{
private:
    Man man;
    int year;

public:
   
    Man getMan() const { return man; }
    int getYear() const { return year; }

    void setMan(Man man) { this->man = man; }
    void setYear(int year) { this->year = year; }

    
    void Init(Man man, int year);
    void Display() const;
    void Read();

    void IncreaseYear() { year++; }

    
    Student(const string name = "", const int age = 0,
        const string gender = "", const double weight = 0, const int year = 1);

    Student(const Student& s);
    Student& operator = (const Student& s);

    
    friend ostream& operator << (ostream& out, const Student& s);
    friend istream& operator >> (istream& in, Student& s);

    operator string () const;

    ~Student(void);
};