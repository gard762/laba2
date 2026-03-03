#include "Bell.h"
#include <iostream>

using std::cout;

void Bell::sound() {
	if (isDing) cout << "ding\n";
	else cout << "dong\n";
	isDing = !isDing;
}