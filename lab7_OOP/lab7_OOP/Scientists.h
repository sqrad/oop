#pragma once
#include "Scientist.h"
#include <iostream>
#include <string>

using namespace std;

class Scientists
{
    string groupName; 
    string date;      
    const int size = 6; 
    int count;           
    Scientist* arr;      

public:
    Scientists();
    Scientists(string groupName, string date);
    Scientists(const Scientists&);
    ~Scientists();

    int getSize() const;
    int getCount() const;

    void AddScientist(Scientist& s); 
    Scientist DelScientist();        
    Scientist DelScientist(int);     
    Scientist DelScientist(string);  
    Scientist DelScientist(Scientist&);

    Scientists& operator = (const Scientists&);
    Scientist& operator [] (int);

    operator string () const;

    
    Scientists& operator ++ ();      
    Scientists& operator -- ();      
    Scientists operator ++ (int);    
    Scientists operator -- (int);    

    
    Scientist findMostCited() const;
    void sortByPublicationsDesc(); 
    void printBySpecialization(const string& spec) const;

    unsigned int Summa(); 
    friend ostream& operator << (ostream&, const Scientists&);
    friend istream& operator >> (istream&, Scientists&);
};