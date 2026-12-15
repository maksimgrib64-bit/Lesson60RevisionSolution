#include "logic.h"
double calculate_arithmetical_mean_of_nonzero_elements(int** matrix, int n, int m) {
	if (matrix == nullptr or n < 2 or m < 2) {
		return -1.0;
	}
	for (int i = 0; i < n; i++) {
		if (matrix[i] == nullptr) {
			return -1.0;
		}
	}
	int count = 0;
	double sum = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (matrix[i][j] != 0) {
				sum += matrix[i][j];
				count++;
			}
		}
	}


	return count > 0 ? sum / count : 0.0;
}
