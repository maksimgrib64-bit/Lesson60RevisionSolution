#include "test.h"

// Invalid size: negative row count n = -3; returns -1.0.
// Некорректный размер: отрицательное число строк n = -3; возвращается -1.0.
void test01() {
	int n = -3, m = 3;
	double expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test01");
}

// Invalid size: negative column count m = -3; returns -1.0.
// Некорректный размер: отрицательное число столбцов m = -3; возвращается -1.0.
void test02() {
	int n = 3, m = -3;
	double expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test02");
}

// Invalid size: zero row count n = 0; returns -1.0.
// Некорректный размер: нулевое число строк n = 0; возвращается -1.0.
void test03() {
	int n = 0, m = 3;
	double expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test03");
}

// Invalid size: zero column count m = 0; returns -1.0.
// Некорректный размер: нулевое число столбцов m = 0; возвращается -1.0.
void test04() {
	int n = 3, m = 0;
	double expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test04");
}

// Null matrix pointer: invalid input; returns -1.0.
// Нулевой указатель на матрицу: некорректный вход; возвращается -1.0.
void test05() {
	int n = 3, m = 3;
	double expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test05");
}

// Valid 2x3 matrix with positive elements 1, 2, 3, 7, 8, 9; mean of non-zero elements is 5.0.
// Корректная матрица 2x3 с положительными элементами 1, 2, 3, 7, 8, 9; среднее ненулевых элементов равно 5.0.
void test06() {
	int n = 2, m = 3;
	double expected = 5.0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3};
	matrix[1] = new int[m] {7, 8, 9};

	print_test(matrix, n, m, expected, "test06");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x3 matrix with negative elements -1, -2, -3, -7, -8, -9; mean is -5.0.
// Корректная матрица 2x3 с отрицательными элементами -1, -2, -3, -7, -8, -9; среднее равно -5.0.
void test07() {
	int n = 2, m = 3;
	double expected = -5.0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-1, -2, -3};
	matrix[1] = new int[m] {-7, -8, -9};

	print_test(matrix, n, m, expected, "test07");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix with positive and zero elements {0, 3; 4, 0}: zeros are ignored, mean is 3.5.
// Корректная матрица 2x2 с положительными элементами и нулями {0, 3; 4, 0}: нули не учитываются, среднее равно 3.5.
void test08() {
	int n = 2, m = 2;
	double expected = 3.5;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {0, 3};
	matrix[1] = new int[m] {4, 0};

	print_test(matrix, n, m, expected, "test08");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix with negative and zero elements {0, -3; -4, 0}: zeros are ignored, mean is -3.5.
// Корректная матрица 2x2 с отрицательными элементами и нулями {0, -3; -4, 0}: нули не учитываются, среднее равно -3.5.
void test09() {
	int n = 2, m = 2;
	double expected = -3.5;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {0, -3};
	matrix[1] = new int[m] {-4, 0};

	print_test(matrix, n, m, expected, "test09");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with all zero elements: there are no non-zero elements, so the result is 0.0.
// Корректная матрица 3x3, все элементы которой равны нулю: ненулевых элементов нет, поэтому результат равен 0.0.
void test10() {
	int n = 3, m = 3;
	double expected = 0.0;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[m] {0, 0, 0};
	}

	print_test(matrix, n, m, expected, "test10");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x3 base case with positive, negative and zero elements; non-zero sum is -3, count is 4, mean is -0.75.
// Корректная матрица 2x3 (базовый случай) с положительными, отрицательными элементами и нулями; сумма ненулевых равна -3, количество 4, среднее -0.75.
void test11() {
	int n = 2, m = 3;
	double expected = -0.75;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 0, -3};
	matrix[1] = new int[m] {0, 5, -6};

	print_test(matrix, n, m, expected, "test11");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x4 matrix (single row); returns -1.0 even though the matrix has non-zero elements.
// Некорректный размер: матрица 1x4 (одна строка); возвращается -1.0, несмотря на наличие ненулевых элементов.
void test12() {
	int n = 1, m = 4;
	double expected = -1.0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3, 0};

	print_test(matrix, n, m, expected, "test12");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 4x1 matrix (single column); returns -1.0.
// Некорректный размер: матрица 4x1 (один столбец); возвращается -1.0.
void test13() {
	int n = 4, m = 1;
	double expected = -1.0;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[m] {i};
	}

	print_test(matrix, n, m, expected, "test13");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x1 matrix (single element, single row and single column); returns -1.0.
// Некорректный размер: матрица 1x1 (один элемент, одна строка и один столбец); возвращается -1.0.
void test14() {
	int n = 1, m = 1;
	double expected = -1.0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {7};

	print_test(matrix, n, m, expected, "test14");

	delete[] matrix[0];
	delete[] matrix;
}

// Valid 3x4 base case with positive and zero elements; non-zero sum is 35, count is 10, mean is 3.5.
// Корректная матрица 3x4 (базовый случай) с положительными элементами и нулями; сумма ненулевых равна 35, количество 10, среднее 3.5.
void test15() {
	int n = 3, m = 4;
	double expected = 3.5;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 0, 2, 2};
	matrix[1] = new int[m] {1, 3, 0, 6};
	matrix[2] = new int[m] {2, 1, 8, 9};

	print_test(matrix, n, m, expected, "test15");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Matrix with a null row pointer: invalid input; returns -1.0.
// Матрица с нулевым указателем на строку: некорректный вход; возвращается -1.0.
void test16() {
	int n = 3, m = 3;
	double expected = -1;
	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3};
	matrix[1] = nullptr;
	matrix[2] = new int[m] {4, 5, 6};

	print_test(matrix, n, m, expected, "test16");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix with a single non-zero element 5; non-zero count is 1, mean is 5.0.
// Корректная матрица 2x2 с единственным ненулевым элементом 5; количество ненулевых равно 1, среднее равно 5.0.
void test17() {
	int n = 2, m = 2;
	double expected = 5.0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {0, 0};
	matrix[1] = new int[m] {0, 5};

	print_test(matrix, n, m, expected, "test17");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix where non-zero elements {2, -2} cancel out: sum is 0 with count 2, so the mean is 0.0.
// Корректная матрица 2x2, в которой ненулевые элементы {2, -2} взаимно уничтожаются: сумма равна 0 при количестве 2, поэтому среднее равно 0.0.
void test18() {
	int n = 2, m = 2;
	double expected = 0.0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, -2};
	matrix[1] = new int[m] {0, 0};

	print_test(matrix, n, m, expected, "test18");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid rectangular 4x2 matrix (n > m) with a zero row and non-integer mean: non-zero sum is 9, count is 4, result is 2.25.
// Корректная прямоугольная матрица 4x2 (n > m) с нулевой строкой и дробным средним: сумма ненулевых равна 9, количество 4, результат 2.25.
void test19() {
	int n = 4, m = 2;
	double expected = 2.25;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {3, 0};
	matrix[1] = new int[m] {-1, 4};
	matrix[2] = new int[m] {0, 0};
	matrix[3] = new int[m] {3, 0};

	print_test(matrix, n, m, expected, "test19");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x3 matrix with all elements equal to -2; mean is -2.0.
// Корректная матрица 2x3, все элементы которой равны -2; среднее равно -2.0.
void test20() {
	int n = 2, m = 3;
	double expected = -2.0;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[m] {-2, -2, -2};
	}

	print_test(matrix, n, m, expected, "test20");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with a fully zero row and a fully zero column; non-zero sum is 20, count is 4, result is 5.0.
// Корректная матрица 3x3 с полностью нулевой строкой и полностью нулевым столбцом; сумма ненулевых равна 20, количество 4, результат 5.0.
void test21() {
	int n = 3, m = 3;
	double expected = 5.0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 0, 4};
	matrix[1] = new int[m] {0, 0, 0};
	matrix[2] = new int[m] {6, 0, 8};

	print_test(matrix, n, m, expected, "test21");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}


void run_all_tests() {
	cout << "\033[1;36mTOTAL 21 tests:\n";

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
	test17();
	test18();
	test19();
	test20();
	test21();
}