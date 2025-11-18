#include "Man.h"
#include <sstream>

void Man::Display() const {
    cout << "name = " << name << endl;
    cout << "age = " << age << endl;
    cout << "gender = " << gender << endl;
    cout << "weight = " << weight << endl;
}

void Man::Init(string name, int age, string gender, double weight)
{
    setName(name);
    setAge(age);
    setGender(gender);
    setWeight(weight);
}

void Man::Read() {
    string name, gender;
    int age;
    double weight;

    cout << "\nname = ? "; cin >> name;
    cout << "age = ? "; cin >> age;
    cout << "gender = ? "; cin >> gender;
    cout << "weight = ? "; cin >> weight;

    Init(name, age, gender, weight);
}

Man::Man()
    : name(""), age(0), gender(""), weight(0) {
}

Man::Man(const string name)
    : name(name), age(0), gender(""), weight(0) {
}

Man::Man(const int age)
    : name(""), age(age), gender(""), weight(0) {
}

Man::Man(const string name, const int age, const string gender, const double weight)
    : name(name), age(age), gender(gender), weight(weight) {
}

Man::Man(const Man& m)
    : name(m.name), age(m.age), gender(m.gender), weight(m.weight) {
}

Man& Man::operator =(const Man& m)
{
    this->name = m.name;
    this->age = m.age;
    this->gender = m.gender;
    this->weight = m.weight;
    return *this;
}

ostream& operator <<(ostream& out, const Man& m)
{
    out << string(m);
    return out;
}

istream& operator >>(istream& in, Man& m)
{
    string name, gender;
    int age;
    double weight;

    cout << "\nname = ? "; in >> name;
    cout << "age = ? "; in >> age;
    cout << "gender = ? "; in >> gender;
    cout << "weight = ? "; in >> weight;

    m.Init(name, age, gender, weight);
    return in;
}

Man::operator string () const
{
    stringstream ss;
    ss << "\nname = " << name << endl;
    ss << "age = " << age << endl;
    ss << "gender = " << gender << endl;
    ss << "weight = " << weight << endl;
    return ss.str();
}

Man::~Man(void) {}