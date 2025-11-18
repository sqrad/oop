#pragma once
#include "B1.h"


class D1 : public B1 {
	int d1;
public:
	D1(int x, int y) : B1(y), d1(x) {}


	using B1::show_B1;
	void show_D1();
};