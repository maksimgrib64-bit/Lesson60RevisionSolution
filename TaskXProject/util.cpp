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

	for (int i = 0; i < n; i++) {
		if (matrix[i] == nullptr) {
			s += "<null row>\n";
			continue;
		}
		for (int j = 0; j < m; j++) {
			s += to_string(matrix[i][j]) + " ";
		}
		s += "\n";
	}

	return s;
}

void print_test(int** matrix, int n, int m,
	const vector<vector<int>>& expected, string test_name,
	bool expect_invalid) {

	int actual_n = 0;
	int actual_m = 0;
	int** actual = compress_matrix(matrix, n, m, &actual_n, &actual_m);

	const int expected_n = expected.empty() ? 0 : static_cast<int>(expected.size());
	const int expected_m = expected.empty() ? 0 : static_cast<int>(expected[0].size());

	bool result = false;

	if (expect_invalid) {
		result = (actual == nullptr && actual_n == -1 && actual_m == -1);
	}
	else {
		result = (actual_n == expected_n && actual_m == expected_m);

		if (result) {
			if (expected_n == 0 || expected_m == 0) {
				result = (actual == nullptr);
			}
			else if (actual == nullptr) {
				result = false;
			}
			else {
				for (int i = 0; i < expected_n && result; i++) {
					for (int j = 0; j < expected_m; j++) {
						if (actual[i][j] != expected[i][j]) {
							result = false;
							break;
						}
					}
				}
			}
		}
	}

	cout << test_name << " - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;
	cout << "\033[0m";

	if (!result) {
		cout << "Current Matrix (" << n << " x " << m << "):\n";

		bool has_null_row = false;
		if (matrix != nullptr && n > 0 && m > 0) {
			for (int i = 0; i < n; i++) {
				if (matrix[i] == nullptr) {
					has_null_row = true;
					break;
				}
			}
		}

		if (matrix == nullptr || n <= 0 || m <= 0) {
			cout << "<invalid input>\n";
		}
		else if (has_null_row) {
			cout << "<matrix contains null row>\n";
		}
		else {
			cout << convert(matrix, n, m);
		}

		if (expect_invalid) {
			cout << "Result: expected invalid input (nullptr, -1 x -1), but actual = "
				<< (actual == nullptr ? "nullptr" : "non-null") << ", "
				<< actual_n << " x " << actual_m << endl;
		}
		else {
			cout << "Result size: expected = " << expected_n << " x " << expected_m
				<< ", but actual = " << actual_n << " x " << actual_m << endl;
			cout << "Expected matrix:\n";

			if (expected_n == 0 || expected_m == 0) {
				cout << "<empty 0 x 0>\n";
			}
			else {
				for (int i = 0; i < expected_n; i++) {
					for (int j = 0; j < expected_m; j++) {
						cout << expected[i][j] << " ";
					}
					cout << "\n";
				}
			}
		}

		cout << "Actual matrix:\n";
		if (actual == nullptr || actual_n <= 0 || actual_m <= 0) {
			cout << "<nullptr / empty>\n";
		}
		else {
			cout << convert(actual, actual_n, actual_m);
		}
	}

	if (actual != nullptr) {
		for (int i = 0; i < actual_n; i++) {
			delete[] actual[i];
		}
		delete[] actual;
	}

	print_line();
}
