#pragma once
#include "D3.h"


class D4 : public D3 {
	int d4;
public:
	D4(int x, int a, int b1v, int b2v, int d1v, int d2v)
		: D3(a, b1v, b2v, d1v, d2v), d4(x) {
	}


	using D3::show_D3;
	using D3::show_D2;


	void show_D4();
};