#include "Scientists.h"
#include <sstream>
#include <algorithm>

Scientists::Scientists()
{
    groupName = "";
    date = "";
    count = 0;
    arr = new Scientist[size];
}

Scientists::Scientists(string groupName, string date)
{
    this->groupName = groupName;
    this->date = date;
    count = 0;
    arr = new Scientist[size];
}

Scientists::Scientists(const Scientists& s)
{
    groupName = s.groupName;
    date = s.date;
    count = s.count;
    arr = new Scientist[size];
    for (int i = 0; i < count; i++)
        arr[i] = s.arr[i];
}

Scientists::~Scientists()
{
    delete[] arr;
}

int Scientists::getSize() const { return size; }
int Scientists::getCount() const { return count; }

void Scientists::AddScientist(Scientist& s)
{
    if (count == size)
    {
        cerr << "Array is full! Cannot add more scientists." << endl;
        return;
    }
    arr[count] = s;
    count++;
}

Scientist Scientists::DelScientist()
{
    if (count > 0)
    {
        Scientist t = arr[count - 1];
        count--;
        return t;
    }
    else
    {
        cerr << "Index out of range!" << endl;
        return arr[0];
    }
}

Scientist Scientists::DelScientist(int index)
{
    if (index >= 0 && index < count)
    {
        Scientist t = arr[index];
        for (int i = index + 1; i < count; i++)
            arr[i - 1] = arr[i];
        count--;
        return t;
    }
    else
    {
        cerr << "Index out of range!" << endl;
        return arr[0];
    }
}

Scientist Scientists::DelScientist(string name)
{
    int index = -1;
    for (int i = 0; i < count; i++)
        if (arr[i].getName() == name)
        {
            index = i;
            break;
        }
    return DelScientist(index);
}

Scientist Scientists::DelScientist(Scientist& s)
{
    int index = -1;
    for (int i = 0; i < count; i++)
        if (arr[i] == s)
        {
            index = i;
            break;
        }
    return DelScientist(index);
}

Scientists& Scientists::operator = (const Scientists& s)
{
    if (this == &s) return *this;
    groupName = s.groupName;
    date = s.date;
    delete[] arr;
    count = s.count;
    arr = new Scientist[size];
    for (int i = 0; i < count; i++)
        arr[i] = s.arr[i];
    return *this;
}

Scientist& Scientists::operator [] (int i)
{
    return arr[i];
}

Scientists::operator string () const
{
    stringstream ss;
    ss << " group name: " << groupName << endl
        << " formation date : " << date << endl << endl;
    for (int i = 0; i < count; i++)
    {
        ss << "scientist #" << i << ":" << endl;
        ss << arr[i] << endl;
    }
    ss << endl << endl;
    return ss.str();
}

Scientists& Scientists::operator ++ () 
{
    for (int i = 0; i < count; i++)
        ++arr[i];
    return *this;
}

Scientists& Scientists::operator -- () 
{
    for (int i = 0; i < count; i++)
        --arr[i];
    return *this;
}

Scientists Scientists::operator ++ (int) 
{
    Scientists t(*this);
    for (int i = 0; i < count; i++)
        arr[i]++;
    return t;
}

Scientists Scientists::operator -- (int) 
{
    Scientists t(*this);
    for (int i = 0; i < count; i++)
        arr[i]--;
    return t;
}

Scientist Scientists::findMostCited() const
{
    if (count == 0)
    {
        cerr << "No scientists in array!" << endl;
        return arr[0];
    }
    int maxIndex = 0;
    for (int i = 1; i < count; i++)
        if (arr[i].getCitations() > arr[maxIndex].getCitations())
            maxIndex = i;
    return arr[maxIndex];
}

void Scientists::sortByPublicationsDesc()
{
    for (int i = 0; i < count - 1; i++)
        for (int j = i + 1; j < count; j++)
            if (arr[j].getPublications() > arr[i].getPublications())
                swap(arr[i], arr[j]);
}

void Scientists::printBySpecialization(const string& spec) const
{
    cout << "\nScientists with specialization '" << spec << "':\n";
    for (int i = 0; i < count; i++)
        if (arr[i].getSpecialization() == spec)
            cout << arr[i] << endl;
}

unsigned int Scientists::Summa()
{
    unsigned int total = 0;
    for (int i = 0; i < count; i++)
        total += arr[i].Summa();
    return total;
}

ostream& operator << (ostream& out, const Scientists& s)
{
    out << string(s);
    return out;
}

istream& operator >> (istream& in, Scientists& s)
{
    cout << endl;
    cout << " group name: "; in >> s.groupName;
    cout << " formation date : "; in >> s.date;
    Scientist sc;
    char c;
    do
    {
        cout << endl; in >> sc;
        s.AddScientist(sc);
        if (s.getCount() == s.getSize())
        {
            cout << "Array is full." << endl;
            break;
        }
        cout << endl << "continue? (Y/N) "; cin >> c;
    } while ((c == 'y' || c == 'Y') && s.getCount() < s.getSize());
    return in;
}