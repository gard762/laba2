#pragma once

#ifndef ODDEVENSEPARATOR_H
#define ODDEVENSEPARATOR_H

#include<iostream>
#include<vector>

using namespace std;

class OddEvenSeparator {
	vector<int> numbers;

public:
	void add_number(int num);
	void even();
	void odd();
};

#endif