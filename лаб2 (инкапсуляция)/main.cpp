#include "Bell.h"
#include "OddEvenSeparator.h"
#include "Table.h"
#include "Complex.h"
#include "Stock.h"

int main() {
	setlocale(LC_ALL, "RU");

	cout << "----ТЕСТ КЛАССА BELL----\n";

	Bell bell;

	for (int i = 0; i < 10; i++) {
		bell.sound();
	}
	cout << endl;


	cout << "----ТЕСТ КЛАССА ODDEVENSEPARATOR----\n";

	OddEvenSeparator nums;

	for (int i = 0; i < 10; i++) {
		nums.add_number(i);
	}

	nums.even();
	nums.odd();

	cout << endl;


	cout << "----ТЕСТ КЛАССА TABLE----\n";

	Table table(3, 2);

	table.print();

	table.set_value(0,0,-4);
	table.set_value(0, 1, 2);
	table.set_value(1, 0, -9);
	table.set_value(1, 1, 47);
	table.set_value(2, 0, -53);
	table.set_value(2, 1, 4);

	table.print();
	cout << "Average: " << table.average() << endl;
	cout << endl;
	

	cout << "----ТЕСТ КЛАССА COMPLEX----\n";

	Complex a(-5, 8);
	Complex b(2, 4);

	Complex sum = a.add(b);
	cout << "a + b = "; sum.print();

	Complex diff = a.sub(b);
	cout << "a - b = "; diff.print();

	Complex prod = a.mult(b);
	cout << "a * b = "; prod.print();

	Complex ratio = a.div(b);
	cout << "a / b = "; ratio.print();

	cout << "|a| = " << a.abs() << "\n";
	cout << "Arg(a): " << b.arg();
	cout << endl << endl;


	cout << "----ТЕСТ КЛАССА STOCK----\n";

	Stock warehouse;
	warehouse.add(10, 20);
	warehouse.add(15, 5);
	warehouse.add(8, 30);
	warehouse.add(20, 10);

	cout << "Получите коробку для веса >= 12: " << warehouse.getByW(12) << "\n";
	cout << "Получите коробку для объема >= 15: " << warehouse.getByV(15) << "\n";
	cout << "Получите коробку для веса >= 30: " << warehouse.getByW(30) << "\n";

	return 0;
}