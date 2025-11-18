#include "Student.h"
#include <sstream>

void Student::Init(Man man, int year)
{
    setMan(man);
    setYear(year);
}

void Student::Display() const
{
    cout << "\n=== Student ===\n";
    man.Display();
    cout << "year = " << year << endl;
}

void Student::Read()
{
    Man m;
    int year;

    cout << "\nMan = ? ";
    m.Read();

    cout << "year = ? ";
    cin >> year;

    Init(m, year);
}

Student::Student(const string name, const int age,
    const string gender, const double weight, const int year)
    : man(name, age, gender, weight), year(year) {
}

Student::Student(const Student& s)
{
    man = s.man;
    year = s.year;
}

Student& Student::operator =(const Student& s)
{
    man = s.man;
    year = s.year;
    return *this;
}

ostream& operator <<(ostream& out, const Student& s)
{
    out << string(s);
    return out;
}

istream& operator >>(istream& in, Student& s)
{
    cout << "\nman = ? ";
    in >> s.man;

    cout << "year = ? ";
    in >> s.year;

    return in;
}

Student::operator string () const {
    stringstream ss;
    ss << "year = " << year << endl;
    return string(man) + ss.str();
}

Student::~Student(void) {}