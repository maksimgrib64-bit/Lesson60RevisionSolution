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

void print_test(int** matrix, int n, int m, int expected, string test_name) {

	int actual = sum_elements_of_columns_with_extreme_value(matrix, n, m);
	bool result = actual == expected;

	cout << test_name << " - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;

	cout << "\033[0m";

	if (!result) {
		if (n > 0 && m > 0 && matrix != nullptr) {
			cout << "Current Matrix:\n" << convert(matrix, n, m);
		}

		cout << "Result sum: expected = " << expected
			<< ", but actual = " << actual << endl;
	}

	print_line();
}
