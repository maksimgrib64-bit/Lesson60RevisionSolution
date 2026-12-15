#include "logic.h"

int** compress_matrix(int** matrix, int n, int m, int* new_n, int* new_m) {

	if (new_n == nullptr && new_m == nullptr) {
		return nullptr;
	}


	bool invalid_input = (matrix == nullptr || n <= 1 || m <= 1);
	if (!invalid_input) {
		for (int i = 0; i < n; ++i) {
			if (matrix[i] == nullptr) {
				invalid_input = true;
				break;
			}
		}
	}

	if (invalid_input || new_n == nullptr || new_m == nullptr) {
		if (new_n != nullptr) {
			*new_n = -1;
		}
		if (new_m != nullptr) {
			*new_m = -1;
		}
		return nullptr;
	}


	bool* keep_row = new bool[n] {};
	bool* keep_col = new bool[m] {};

	int res_n = 0;
	int res_m = 0;

	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			if (matrix[i][j] != 0) {
				if (!keep_row[i]) {
					keep_row[i] = true;
					++res_n;
				}
				if (!keep_col[j]) {
					keep_col[j] = true;
					++res_m;
				}
			}
		}
	}

	if (res_n == 0 || res_m == 0) {
		delete[] keep_row;
		delete[] keep_col;
		*new_n = 0;
		*new_m = 0;
		return nullptr;
	}


	int** result = new int* [res_n];
	int cur_i = 0;

	for (int i = 0; i < n; ++i) {
		if (!keep_row[i]) {
			continue;
		}

		result[cur_i] = new int[res_m];
		int cur_j = 0;

		for (int j = 0; j < m; ++j) {
			if (keep_col[j]) {
				result[cur_i][cur_j] = matrix[i][j];
				++cur_j;
			}
		}
		++cur_i;
	}

	delete[] keep_row;
	delete[] keep_col;

	*new_n = res_n;
	*new_m = res_m;

	return result;
}