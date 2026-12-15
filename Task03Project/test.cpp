#include "test.h"

// Invalid size: negative row count n = -3; returns -1.
// Некорректный размер: отрицательное число строк n = -3; возвращается -1.
void test01() {
	int n = -3, m = 3;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test01");
}

// Invalid size: negative column count m = -3; returns -1.
// Некорректный размер: отрицательное число столбцов m = -3; возвращается -1.
void test02() {
	int n = 3, m = -3;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test02");
}

// Invalid size: zero row count n = 0; returns -1.
// Некорректный размер: нулевое число строк n = 0; возвращается -1.
void test03() {
	int n = 0, m = 3;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test03");
}

// Invalid size: zero column count m = 0; returns -1.
// Некорректный размер: нулевое число столбцов m = 0; возвращается -1.
void test04() {
	int n = 3, m = 0;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test04");
}

// Null matrix pointer: invalid input; returns -1.
// Нулевой указатель на матрицу: некорректный вход; возвращается -1.
void test05() {
	int n = 3, m = 3;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test05");
}

// Valid 3x3 matrix with all positive elements; every row has 3 positive values against 0 others, so all 3 rows satisfy the condition and result is 3.
// Корректная матрица 3x3, все элементы которой положительные; в каждой строке 3 положительных элемента против 0 остальных, поэтому все 3 строки удовлетворяют условию и результат равен 3.
void test06() {
	int n = 3, m = 3;
	int expected = 3;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3};
	matrix[1] = new int[m] {4, 5, 6};
	matrix[2] = new int[m] {7, 8, 9};

	print_test(matrix, n, m, expected, "test06");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x3 matrix with all negative elements; no row has positive values, so result is 0.
// Корректная матрица 2x3, все элементы которой отрицательные; ни в одной строке нет положительных элементов, поэтому результат равен 0.
void test07() {
	int n = 2, m = 3;
	int expected = 0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-1, -2, -3};
	matrix[1] = new int[m] {-7, -8, -9};

	print_test(matrix, n, m, expected, "test07");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x3 matrix with positive and zero elements; each row has only 1 positive value out of 3, so no row has a strict majority and result is 0.
// Корректная матрица 2x3 с положительными элементами и нулями; в каждой строке только 1 положительный элемент из 3, поэтому строгого большинства нет ни в одной строке и результат равен 0.
void test08() {
	int n = 2, m = 3;
	int expected = 0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {0, 3, 0};
	matrix[1] = new int[m] {4, 0, 0};

	print_test(matrix, n, m, expected, "test08");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x3 matrix with positive and negative elements; each row has 1 positive value against 2 negative values, so result is 0.
// Корректная матрица 2x3 с положительными и отрицательными элементами; в каждой строке 1 положительный элемент против 2 отрицательных, поэтому результат равен 0.
void test09() {
	int n = 2, m = 3;
	int expected = 0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, -3, -2};
	matrix[1] = new int[m] {-4, 1, -3};

	print_test(matrix, n, m, expected, "test09");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with all zero elements; there are no positive values, so result is 0.
// Корректная матрица 3x3, все элементы которой равны нулю; положительных элементов нет, поэтому результат равен 0.
void test10() {
	int n = 3, m = 3;
	int expected = 0;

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

// Valid 4x3 base case with positive, negative and zero elements; the first and third rows have a strict majority of positive values, result is 2.
// Корректная матрица 4x3 (базовый случай) с положительными, отрицательными элементами и нулями; первая и третья строки имеют строгое большинство положительных элементов, результат равен 2.
void test11() {
	int n = 4;
	int m = 3;
	int expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 0, 3};
	matrix[1] = new int[m] {0, 5, -6};
	matrix[2] = new int[m] {1, 2, -3};
	matrix[3] = new int[m] {0, -5, 16};

	print_test(matrix, n, m, expected, "test11");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x4 matrix (single row); returns -1 regardless of element values.
// Некорректный размер: матрица 1x4 (одна строка); возвращается -1 независимо от значений элементов.
void test12() {
	int n = 1, m = 4;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3, 0};

	print_test(matrix, n, m, expected, "test12");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x4 matrix (single row); returns -1 regardless of element values.
// Некорректный размер: матрица 1x4 (одна строка); возвращается -1 независимо от значений элементов.
void test13() {
	int n = 1, m = 4;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, -3, 0};

	print_test(matrix, n, m, expected, "test13");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x4 matrix (single row); returns -1 regardless of element values.
// Некорректный размер: матрица 1x4 (одна строка); возвращается -1 независимо от значений элементов.
void test14() {
	int n = 1, m = 4;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-1, 2, -3, 0};

	print_test(matrix, n, m, expected, "test14");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 4x1 matrix (single column); returns -1 regardless of element values.
// Некорректный размер: матрица 4x1 (один столбец); возвращается -1 независимо от значений элементов.
void test15() {
	int n = 4, m = 1;
	int expected = -1;

	int** matrix = new int* [n];

	matrix[0] = new int[m] {1};
	matrix[1] = new int[m] {-1};
	matrix[2] = new int[m] {2};
	matrix[3] = new int[m] {0};

	print_test(matrix, n, m, expected, "test15");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x1 matrix (single row and single column) containing 7; returns -1.
// Некорректный размер: матрица 1x1 (одна строка и один столбец) со значением 7; возвращается -1.
void test16() {
	int n = 1, m = 1;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {7};

	print_test(matrix, n, m, expected, "test16");

	delete[] matrix[0];
	delete[] matrix;
}

// Invalid size: 1x1 matrix (single row and single column) containing -7; returns -1.
// Некорректный размер: матрица 1x1 (одна строка и один столбец) со значением -7; возвращается -1.
void test17() {
	int n = 1, m = 1;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-7};

	print_test(matrix, n, m, expected, "test17");

	delete[] matrix[0];
	delete[] matrix;
}

// Matrix with a null row pointer: invalid input; returns -1.
// Матрица с нулевым указателем на строку: некорректный вход; возвращается -1.
void test18() {
	int n = 3, m = 3;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3};
	matrix[1] = nullptr;
	matrix[2] = new int[m] {4, 5, 6};

	print_test(matrix, n, m, expected, "test18");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x4 matrix: with m = 4 a strict majority requires 3 positive values; row 0 has a 2-to-2 tie, row 1 has 3 positive values, row 2 has none, result is 1.
// Корректная матрица 3x4: при m = 4 для строгого большинства требуется 3 положительных элемента; в строке 0 ничья 2 к 2, в строке 1 три положительных элемента, в строке 2 их нет, результат равен 1.
void test19() {
	int n = 3, m = 4;
	int expected = 1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 0, -1};
	matrix[1] = new int[m] {1, 2, 3, -1};
	matrix[2] = new int[m] {0, -1, -2, -3};

	print_test(matrix, n, m, expected, "test19");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Minimum valid size 2x2: a row needs 2 positive values for a strict majority; only the first row qualifies, result is 1.
// Минимальный корректный размер 2x2: для строгого большинства в строке нужны 2 положительных элемента; подходит только первая строка, результат равен 1.
void test20() {
	int n = 2, m = 2;
	int expected = 1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {5, 10};
	matrix[1] = new int[m] {0, 7};

	print_test(matrix, n, m, expected, "test20");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x4 matrix where both rows fail strict majority: row 0 has 1 positive out of 4, row 1 has 2 positive out of 4 (a 2-to-2 tie), result is 0.
// Корректная матрица 2x4, в которой обе строки не имеют строгого большинства: в строке 0 один положительный элемент из 4, в строке 1 два положительных из 4 (ничья 2 к 2), результат равен 0.
void test21() {
	int n = 2, m = 4;
	int expected = 0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, -1, 0, 0};
	matrix[1] = new int[m] {2, 3, 0, -5};

	print_test(matrix, n, m, expected, "test21");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid tall rectangular 4x2 matrix (n > m) with two qualifying rows: rows 0 and 2 have two positive values each, result is 2.
// Корректная высокая прямоугольная матрица 4x2 (n > m) с двумя подходящими строками: в строках 0 и 2 по два положительных элемента, результат равен 2.
void test22() {
	int n = 4, m = 2;
	int expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2};
	matrix[1] = new int[m] {0, 0};
	matrix[2] = new int[m] {5, 6};
	matrix[3] = new int[m] {-1, -2};

	print_test(matrix, n, m, expected, "test22");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

void run_all_tests() {
	cout << "\033[1;36mTOTAL 22 tests:\n";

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
	test22();
}