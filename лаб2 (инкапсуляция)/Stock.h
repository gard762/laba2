#pragma once

#ifndef STOCK_H
#define STOCK_H

#include<iostream>
#include<vector>

using namespace std;

class Stock {
	struct Box {
		int serial;
		int weight;
		int volume;
	};

	vector<Box> boxes;
	int next_serial;

public:
	void add(int w, int v);
	int getByW(int min_w);
	int getByV(int min_v);
};

#endif