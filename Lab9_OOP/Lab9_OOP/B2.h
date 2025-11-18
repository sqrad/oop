#pragma once
#include <iostream>
using namespace std;


class B2 {
	int b2;
protected:
	void protectedShowB2() { cout << "B2::b2 = " << b2 << endl; }
public:
	B2() : b2(0) {}
	B2(int x) : b2(x) {}
	void show_B2();
};