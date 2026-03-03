#include "Table.h"

Table::Table(int r, int c) : rows(r), cols(c) {
	if (r < 0 || c < 0) {
		rows = 0;
		cols = 0;
		cerr << "Ошибка: Размеры таблицы не могут быть отрицательными\n";
		return;
	}
	data.resize(rows, vector<int>(cols, 0));
}

int Table::get_value(int row, int col) {
	return data[row][col];
}

void Table::set_value(int r,int c,int value) {
	data[r][c] = value;
}

int Table::n_rows() {
	return rows;
}

int Table::n_cols() {
	return cols;
}

void Table::print() {
	for (int r = 0; r < rows; r++) {
		for (int c = 0; c < cols; c++) {
			cout << data[r][c] << " ";
		}
		cout << endl;
	}
	cout << endl;
}

double Table::average() {
	int sum = 0;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			sum += data[i][j];
		}
	}
	double avg = sum / (rows * cols);
	return avg;
}