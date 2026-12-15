#include "test.h"

// Invalid size: negative matrix size n = -3; returns -1.
// Некорректный размер: отрицательный размер матрицы n = -3; возвращается -1.
void test01() {
	int n = -3;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, expected, "test01");
}

// Invalid size: zero matrix size n = 0; returns -1.
// Некорректный размер: нулевой размер матрицы n = 0; возвращается -1.
void test02() {
	int n = 0;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, expected, "test02");
}

// Null matrix pointer: invalid input; returns -1.
// Нулевой указатель на матрицу: некорректный вход; возвращается -1.
void test03() {
	int n = 3;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, expected, "test03");
}

// Invalid size: 1x1 matrix (single row and single column); returns -1.
// Некорректный размер: матрица 1x1 (одна строка и один столбец); возвращается -1.
void test04() {
	int n = 1;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {7};

	print_test(matrix, n, expected, "test04");

	delete[] matrix[0];
	delete[] matrix;
}

// Valid 2x2 matrix with all positive elements; main diagonal sum is 9 and secondary diagonal sum is 9, total is 18.
// Корректная матрица 2x2, все элементы которой положительные; сумма главной диагонали равна 9, побочной 9, итог 18.
void test05() {
	int n = 2;
	int expected = 18;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {1, 2};
	matrix[1] = new int[n] {7, 8};

	print_test(matrix, n, expected, "test05");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix with all negative elements; main diagonal sum is -9 and secondary diagonal sum is -9, total is -18.
// Корректная матрица 2x2, все элементы которой отрицательные; сумма главной диагонали равна -9, побочной -9, итог -18.
void test06() {
	int n = 2;
	int expected = -18;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {-1, -2};
	matrix[1] = new int[n] {-7, -8};

	print_test(matrix, n, expected, "test06");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with positive elements 1..9; center 5 belongs to both diagonals and is counted once, so the sum is 25.
// Корректная матрица 3x3 с положительными элементами 1..9; центральный элемент 5 принадлежит обеим диагоналям и учитывается один раз, поэтому сумма равна 25.
void test07() {
	int n = 3;
	int expected = 25;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {1, 2, 3};
	matrix[1] = new int[n] {4, 5, 6};
	matrix[2] = new int[n] {7, 8, 9};

	print_test(matrix, n, expected, "test07");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 5x5 matrix with non-negative elements matrix[i][j] = i + j (0-based); both diagonal sums are 20, center 4 is counted once, result is 36.
// Корректная матрица 5x5 с неотрицательными элементами matrix[i][j] = i + j (индексы с 0); суммы обеих диагоналей равны 20, центральный элемент 4 учитывается один раз, результат 36.
void test08() {
	int n = 5;
	int expected = 36;

	int** matrix = new int* [n];

	for (int i = 0; i < n; ++i) {
		matrix[i] = new int[n];
		for (int j = 0; j < n; ++j) {
			matrix[i][j] = i + j;
		}
	}

	print_test(matrix, n, expected, "test08");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with all zero elements; diagonal sum is 0.
// Корректная матрица 3x3, все элементы которой равны нулю; сумма диагоналей равна 0.
void test09() {
	int n = 3;
	int expected = 0;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[n] {0, 0, 0};
	}

	print_test(matrix, n, expected, "test09");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 4x4 matrix filled with ones; even size means the diagonals share no cell, so the sum is 8.
// Корректная матрица 4x4, заполненная единицами; чётный размер означает, что диагонали не имеют общей ячейки, поэтому сумма равна 8.
void test10() {
	int n = 4;
	int expected = 8;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[n] {1, 1, 1, 1};
	}

	print_test(matrix, n, expected, "test10");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix filled with ones; the shared center element is counted once, so the sum is 5.
// Корректная матрица 3x3, заполненная единицами; общий центральный элемент учитывается один раз, поэтому сумма равна 5.
void test11() {
	int n = 3;
	int expected = 5;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[n] {1, 1, 1};
	}

	print_test(matrix, n, expected, "test11");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Matrix with a null row pointer: invalid input; returns -1.
// Матрица с нулевым указателем на строку: некорректный вход; возвращается -1.
void test12() {
	int n = 3;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {1, 2, 3};
	matrix[1] = nullptr;
	matrix[2] = new int[n] {7, 8, 9};

	print_test(matrix, n, expected, "test12");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix with positive, negative and zero elements; diagonal sums are 3 and -3, total is 0 (valid zero result).
// Корректная матрица 2x2 с положительными, отрицательными элементами и нулём; суммы диагоналей равны 3 и -3, итог 0 (корректный нулевой результат).
void test13() {
	int n = 2;
	int expected = 0;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {1, 0};
	matrix[1] = new int[n] {-3, 2};

	print_test(matrix, n, expected, "test13");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 4x4 matrix with distinct elements 1..16; only the main and secondary diagonals are summed, result is 68.
// Корректная матрица 4x4 с различными элементами 1..16; суммируются только элементы главной и побочной диагоналей, результат 68.
void test14() {
	int n = 4;
	int expected = 68;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {1, 2, 3, 4};
	matrix[1] = new int[n] {5, 6, 7, 8};
	matrix[2] = new int[n] {9, 10, 11, 12};
	matrix[3] = new int[n] {13, 14, 15, 16};

	print_test(matrix, n, expected, "test14");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with zero center and large off-diagonal elements; diagonal sums are 10 + 10 minus center 0, result is 20.
// Корректная матрица 3x3 с нулевым центром и большими внедиагональными элементами; суммы диагоналей равны 10 + 10 минус центральный 0, результат 20.
void test15() {
	int n = 3;
	int expected = 20;

	int** matrix = new int* [n];
	matrix[0] = new int[n] {1, 100, 3};
	matrix[1] = new int[n] {100, 0, 100};
	matrix[2] = new int[n] {7, 100, 9};

	print_test(matrix, n, expected, "test15");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 5x5 matrix with distinct elements matrix[i][j] = i * 10 + j; both diagonal sums are 110, center 22 is counted once, result is 198.
// Корректная матрица 5x5 с различными элементами matrix[i][j] = i * 10 + j; суммы обеих диагоналей равны 110, центральный элемент 22 учитывается один раз, результат 198.
void test16() {
	int n = 5;
	int expected = 198;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++) {
		matrix[i] = new int[n];
		for (int j = 0; j < n; j++) {
			matrix[i][j] = i * 10 + j;
		}
	}

	print_test(matrix, n, expected, "test16");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

void run_all_tests() {
	cout << "\033[1;36mTOTAL 16 tests:\n";
	
	print_line();

	test01();
	test02();
	test03();
	test04();
	test05();
	test06();
	test07();
	test08();
	test09();
	test10();
	test11();
	test12();
	test13();
	test14();
	test15();
	test16();
}