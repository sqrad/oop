#pragma once
#include <iostream>
#include <string>

using namespace std;

class Scientist
{
    string name;           
    string specialization; 
    unsigned int publications; 
    unsigned int citations;    

public:
    Scientist();
    Scientist(string name, string spec, unsigned int pubs, unsigned int cites);
    Scientist(const Scientist&);

    
    string getName();
    string getSpecialization();
    int getPublications();
    int getCitations();

    
    void setPublications(int value);
    void setCitations(int value);

    void print() const;

    Scientist& operator ++ ();      
    Scientist& operator -- ();      
    Scientist operator ++ (int);    
    Scientist operator -- (int);    

    Scientist& operator = (const Scientist&);

    friend bool operator == (Scientist&, Scientist&);

    operator string () const;
    unsigned int Summa(); 

    friend ostream& operator << (ostream&, const Scientist&);
    friend istream& operator >> (istream&, Scientist&);
};