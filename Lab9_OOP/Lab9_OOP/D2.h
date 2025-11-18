#pragma once
#include "B2.h"


class D2 : private B2 {
	int d2;
	void delegateShowB2() { protectedShowB2(); }
public:
	D2(int x, int y) : B2(y), d2(x) {}
	void show_D2();
};