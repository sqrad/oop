#include "Scientist.h"
#include <sstream>

Scientist::Scientist()
{
    name = "";
    specialization = "";
    publications = 0;
    citations = 0;
}

Scientist::Scientist(string name, string spec, unsigned int pubs, unsigned int cites)
{
    this->name = name;
    this->specialization = spec;
    this->publications = pubs;
    this->citations = cites;
}

Scientist::Scientist(const Scientist& s)
{
    this->name = s.name;
    this->specialization = s.specialization;
    this->publications = s.publications;
    this->citations = s.citations;
}

void Scientist::print() const
{
    cout << string(*this) << endl;
}

string Scientist::getName() { return name; }
string Scientist::getSpecialization() { return specialization; }
int Scientist::getPublications() { return publications; }
int Scientist::getCitations() { return citations; }

void Scientist::setPublications(int value) { publications = value; }
void Scientist::setCitations(int value) { citations = value; }


Scientist& Scientist::operator ++ ()
{
    publications++;
    return *this;
}


Scientist& Scientist::operator -- ()
{
    if (publications > 0) publications--;
    return *this;
}


Scientist Scientist::operator ++ (int)
{
    Scientist t(*this);
    citations++;
    return t;
}


Scientist Scientist::operator -- (int)
{
    Scientist t(*this);
    if (citations > 0) citations--;
    return t;
}

Scientist& Scientist::operator = (const Scientist& s)
{
    this->name = s.name;
    this->specialization = s.specialization;
    this->publications = s.publications;
    this->citations = s.citations;
    return *this;
}

bool operator == (Scientist& l, Scientist& r)
{
    return l.name == r.name;
}

Scientist::operator string () const
{
    stringstream ss;
    ss << " name: " << name
        << " specialization: " << specialization
        << " publications: " << publications
        << " citations: " << citations;
    return ss.str();
}

unsigned int Scientist::Summa()
{
    return publications + citations;
}

ostream& operator << (ostream& out, const Scientist& s)
{
    out << string(s);
    return out;
}

istream& operator >> (istream& in, Scientist& s)
{
    cout << " name: "; in >> s.name;
    cout << " specialization: "; in >> s.specialization;
    cout << " publications: "; in >> s.publications;
    cout << " citations: "; in >> s.citations;
    return in;
}