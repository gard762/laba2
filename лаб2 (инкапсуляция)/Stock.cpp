#include "Stock.h"

void Stock::add(int w, int v) {
	boxes.push_back({ next_serial++, w, v });
}

int Stock::getByW(int min_w) {
	int best_index = -1;
	int best_serial = -1;

	for (int i = 0; i < boxes.size(); i++) {
		if (boxes[i].weight >= min_w) {
			if (best_index == -1 || i < best_index) {
				best_index = i;
				best_serial = boxes[i].serial; 
			}
		}
	}

	if (best_serial != -1)
		boxes.erase(boxes.begin() + best_index);

	return best_serial;
}

int Stock::getByV(int min_v) {
	int best_index = -1;
	int best_serial = -1;

	for (int i = 0; i < boxes.size(); i++) {
		if (boxes[i].weight >= min_v) {
			if (best_index == -1 || i < best_index) {
				best_index = i;
				best_serial = boxes[i].serial;
			}
		}
	}

	if (best_serial != -1)
		boxes.erase(boxes.begin() + best_index);

	return best_serial;
}