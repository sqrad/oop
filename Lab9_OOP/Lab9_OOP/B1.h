#pragma once
#include <iostream>
using namespace std;


class B1 {
	int b1;
protected:
	void protectedShowB1() { cout << "B1::b1 = " << b1 << endl; }
public:
	B1() : b1(0) {}
	B1(int x) : b1(x) {}
	void show_B1();
};