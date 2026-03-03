#pragma once

#ifndef TABLE_H
#define TABLE_H

#include <iostream>
#include <vector>

using namespace std;

class Table {
	vector<vector<int>> data;
	int rows;
	int cols;

public:
	Table(int r, int c);
	int get_value(int row, int col);
	void set_value(int r, int c, int value);
	int n_rows();
	int n_cols();
	void print();
	double average();
};

#endif