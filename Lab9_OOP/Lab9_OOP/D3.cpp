#include "D3.h"


void D3::show_D3() {
	cout << "class D3" << endl;
	delegateToD1();
	show_D2();
	cout << "D3::d3 = " << d3 << endl << endl;
}