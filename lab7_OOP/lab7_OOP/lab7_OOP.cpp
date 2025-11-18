// lab7_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Scientists.h"

using namespace std;

int menu()
{
    int i;
    cout << endl;
    cout << "Enter your choice:" << endl << endl;
    cout << " 1 - input data" << endl;
    cout << " 2 - print data" << endl;
    cout << " 3 - add scientist" << endl;
    cout << " 4 - delete scientist (by #)" << endl;
    cout << " 5 - delete scientist (by name)" << endl;
    cout << " 6 - find most cited scientist" << endl;
    cout << " 7 - sort by publications (desc)" << endl;
    cout << " 8 - print by specialization" << endl;
    cout << " 0 - exit" << endl << endl;
    cin >> i;
    return i;
}

int main()
{
    Scientists s;
    Scientist sc;
    int no;
    int i;
    string name;
    string spec;
    do
        switch (i = menu())
        {
        case 1:
            cin >> s;
            break;
        case 2:
            cout << s;
            break;
        case 3:
            if (s.getCount() == s.getSize())
                cout << "Array is full. Cannot add more." << endl;
            else
            {
                cout << "Enter scientist to add:" << endl;
                cin >> sc;
                s.AddScientist(sc);
            }
            break;
        case 4:
            cout << "Enter # scientist to delete:" << endl;
            cin >> no;
            s.DelScientist(no);
            break;
        case 5:
            cout << "Enter name of scientist to delete:" << endl;
            cin >> name;
            s.DelScientist(name);
            break;
        case 6:
            cout << "\nMost cited scientist:\n";
            s.findMostCited().print();
            break;
        case 7:
            s.sortByPublicationsDesc();
            cout << "Sorted by publications (desc)." << endl;
            break;
        case 8:
            cout << "Enter specialization to print (e.g. Physics):" << endl;
            cin >> spec;
            s.printBySpecialization(spec);
            break;
        case 0:
            break;
        default:
            cout << "Incorrect value!" << endl << endl;
        }
    while (i != 0);
    return 0;
}

