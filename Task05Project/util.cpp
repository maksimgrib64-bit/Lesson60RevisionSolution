#include "util.h"

void print_line() {
	cout << "\033[1;33m";
	cout << "----------------------------------------------------" << endl;
	cout << "\033[0m";
}

string convert(int** matrix, int n, int m) {
	string s = "";

	if (matrix == nullptr || n <= 0 || m <= 0) {
		return s;
	}

	for (int i = 0; i < n; i++)
	{
		if (matrix[i] == nullptr) {
			s += "<null row>\n";
			continue;
		}
		for (int j = 0; j < m; j++)
		{
			s += to_string(matrix[i][j]) + " ";
		}
		s += "\n";
	}

	return s;
}

void print_test(int** matrix, int n, int m, int i_expected, int j_expected, string test_name) {

	int i_actual = 0, j_actual = 0;
	get_last_local_minimum(matrix, n, m, &i_actual, &j_actual);
	bool result = i_actual == i_expected && j_actual == j_expected;

	cout << test_name << " - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;

	cout << "\033[0m";

	if (!result) {
		if (n > 0 && m > 0 && matrix != nullptr) {
			cout << "Current Matrix:\n" << convert(matrix, n, m);
		}

		bool can_print_expected = matrix != nullptr &&
			i_expected > 0 && j_expected > 0 &&
			i_expected <= n && j_expected <= m;
		bool can_print_actual = matrix != nullptr &&
			i_actual > 0 && j_actual > 0 &&
			i_actual <= n && j_actual <= m;
		bool rows_valid = true;
		if (matrix != nullptr) {
			for (int r = 0; r < n; r++) {
				if (matrix[r] == nullptr) {
					rows_valid = false;
					break;
				}
			}
		}

		if (can_print_expected && can_print_actual && rows_valid) {
			cout << "Result last local minimum: " << "expected = matrix["
				<< i_expected << ";" << j_expected << "] - " << matrix[i_expected - 1][j_expected - 1]
				<< ", but actual = matrix[" << i_actual << ";" << j_actual << "] - "
				<< matrix[i_actual - 1][j_actual - 1] << endl;
		}
		else if (n > 0 && m > 0 && matrix != nullptr) {
			cout << "Result last local minimum: expected = [" << i_expected << ";" << j_expected
				<< "], actual = [" << i_actual << ";" << j_actual << "]" << endl;
		}
	}

	print_line();
}
