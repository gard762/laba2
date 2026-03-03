#include "OddEvenSeparator.h"

void OddEvenSeparator::add_number(int num) {
	numbers.push_back(num);
}

void OddEvenSeparator::even() {
	cout << "Even numbers: ";

	for (int n : numbers) {
		if (n % 2 == 0) cout << n << " ";
	}
	cout << endl;
}

void OddEvenSeparator::odd() {
	cout << "Odd numbers: ";

	for (int n : numbers) {
		if (n % 2 != 0) cout << n << " ";
	}
	cout << endl;
}