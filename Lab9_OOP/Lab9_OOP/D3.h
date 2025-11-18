#pragma once
#include "D1.h"
#include "D2.h"


class D3 : public D1, public D2 {
	int d3;
	void delegateToD1() { show_D1(); }
public:
	D3(int a, int b1v, int b2v, int d1v, int d2v)
		: D1(d1v, b1v), D2(d2v, b2v), d3(a) {
	}


	using D2::show_D2;
	void show_D3();
};