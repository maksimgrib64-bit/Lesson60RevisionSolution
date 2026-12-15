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

// Null matrix pointer (dimensions 1x1 are also invalid): returns -1.
// Нулевой указатель на матрицу (размеры 1x1 также некорректны): возвращается -1.
void test05() {
	int n = 1, m = 1;
	int expected = -1;
	int** matrix = nullptr;
	print_test(matrix, n, m, expected, "test05");
}

// Invalid size: 1x1 matrix (single row and single column); returns -1.
// Некорректный размер: матрица 1x1 (одна строка и один столбец); возвращается -1.
void test06() {
	int n = 1, m = 1;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {7};
	
	print_test(matrix, n, m, expected, "test06");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x4 matrix (single row); returns -1.
// Некорректный размер: матрица 1x4 (одна строка); возвращается -1.
void test07() {
	int n = 1, m = 4;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3, 4};

	print_test(matrix, n, m, expected, "test07");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 4x1 matrix (single column); returns -1.
// Некорректный размер: матрица 4x1 (один столбец); возвращается -1.
void test08() {
	int n = 4, m = 1;
	int expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1};
	matrix[1] = new int[m] {2};
	matrix[2] = new int[m] {3};
	matrix[3] = new int[m] {4};
	
	print_test(matrix, n, m, expected, "test08");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix where global max 17 and global min -8 are both in column 1; column 1 is summed once, result is 9.
// Корректная матрица 2x2, в которой глобальный максимум 17 и глобальный минимум -8 находятся в одном столбце 1; столбец 1 суммируется один раз, результат равен 9.
void test09() {
	int n = 2, m = 2;
	int expected = 9;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 17};
	matrix[1] = new int[m] {1, -8};

	print_test(matrix, n, m, expected, "test09");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix where global min 1 and global max 8 are in different columns (0 and 2); columns 0 and 2 sum to 3 + 14 = 17.
// Корректная матрица 3x3, в которой глобальный минимум 1 и глобальный максимум 8 находятся в разных столбцах (0 и 2); суммы столбцов 0 и 2 дают 3 + 14 = 17.
void test10() {
	int n = 3, m = 3;
	int expected = 17;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3};
	matrix[1] = new int[m] {1, 5, 3};
	matrix[2] = new int[m] {1, 2, 8};

	print_test(matrix, n, m, expected, "test10");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with all zero elements; every element is extreme but every column sum is 0, result is 0.
// Корректная матрица 3x3, все элементы которой равны нулю; каждый элемент экстремальный, но сумма каждого столбца равна 0, результат равен 0.
void test11() {
	int n = 3, m = 3;
	int expected = 0;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[m] {0, 0, 0};
	}

	print_test(matrix, n, m, expected, "test11");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix filled with ones; all elements are extreme, all columns are summed once, result is 9.
// Корректная матрица 3x3, заполненная единицами; все элементы экстремальные, все столбцы суммируются по одному разу, результат равен 9.
void test12() {
	int n = 3, m = 3;
	int expected = 9;

	int** matrix = new int* [n];

	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[m] {1, 1, 1};
	}

	print_test(matrix, n, m, expected, "test12");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x5 base case containing positive, negative and zero elements.
// global min = -3 (columns 0 and 2), global max = 6 (columns 0, 1 and 4).
// columns 0, 1, 2, 4 are included: 1 + 10 + 1 + 15 = 27.
// column 3 contains neither extreme element and is excluded.
// Корректная матрица 3x5 (базовый случай) с положительными, отрицательными элементами и нулями.
// глобальный минимум = -3 (столбцы 0 и 2), глобальный максимум = 6 (столбцы 0, 1 и 4).
// включаются столбцы 0, 1, 2, 4: 1 + 10 + 1 + 15 = 27.
// столбец 3 не содержит экстремальных элементов и исключается.
void test13() {
	int n = 3, m = 5;
	int expected = 27;

	int** matrix = new int* [n];
	matrix[0] = new int[m] { 3, 1,  0, -1, 6};
	matrix[1] = new int[m] {-3, 3, -3,  0, 5};
	matrix[2] = new int[m] { 1, 6,  4,  3, 4};

	print_test(matrix, n, m, expected, "test13");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x4 matrix containing only extreme values 1 and 2; every column contains an extreme element, so the full matrix sum 12 is returned.
// Корректная матрица 2x4, содержащая только экстремальные значения 1 и 2; каждый столбец содержит экстремальный элемент, поэтому возвращается сумма всей матрицы 12.
void test14() {
	int n = 2, m = 4;
	int expected = 12;

	int** matrix = new int* [n];
	matrix[0] = new int[m] { 2, 2, 1, 1 };
	matrix[1] = new int[m] { 1, 2, 1, 2 };

	print_test(matrix, n, m, expected, "test14");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 5x4 multiplication-table matrix matrix[i][j] = (i + 1) * (j + 1); min = 1 is in column 0 and max = 20 is in column 3; column sums are 15 + 60 = 75.
// Корректная таблица умножения 5x4 matrix[i][j] = (i + 1) * (j + 1); минимум 1 находится в столбце 0, максимум 20 в столбце 3; суммы столбцов дают 15 + 60 = 75.
void test15() {
	int n = 5, m = 4;
	int expected = 75;

	int** matrix = new int* [n];
	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[m];
		for (int j = 0; j < m; j++)
		{
			matrix[i][j] = (i + 1) * (j + 1);
		}
	}
	
	print_test(matrix, n, m, expected, "test15");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Matrix with a null row pointer: invalid input; returns -1.
// Матрица с нулевым указателем на строку: некорректный вход; возвращается -1.
void test16() {
	int n = 3, m = 3;
	int expected = -1;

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

// Valid rectangular 3x4 matrix: extreme elements are in middle columns 1 and 2.
// min = 0 (column 1), max = 9 (column 2).
// column 1 sum = 4, column 2 sum = 19, total = 23.
// Корректная прямоугольная матрица 3x4: экстремальные элементы находятся в средних столбцах 1 и 2.
// минимум = 0 (столбец 1), максимум = 9 (столбец 2).
// сумма столбца 1 = 4, сумма столбца 2 = 19, итого = 23.
void test17() {
	int n = 3, m = 4;
	int expected = 23;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {5, 1, 9, 4};
	matrix[1] = new int[m] {2, 3, 8, 7};
	matrix[2] = new int[m] {6, 0, 2, 1};

	print_test(matrix, n, m, expected, "test17");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with all negative elements: min = -9 (column 2), max = -1 (column 0).
// column 0 sum = -13, column 2 sum = -18, total = -31.
// Корректная матрица 3x3, все элементы которой отрицательные: минимум = -9 (столбец 2), максимум = -1 (столбец 0).
// сумма столбца 0 = -13, сумма столбца 2 = -18, итого = -31.
void test18() {
	int n = 3, m = 3;
	int expected = -31;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-5, -2, -3};
	matrix[1] = new int[m] {-1, -4, -6};
	matrix[2] = new int[m] {-7, -8, -9};

	print_test(matrix, n, m, expected, "test18");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix with all positive elements: min = 1 (column 0), max = 9 (column 2).
// column 0 sum = 12, column 2 sum = 18, total = 30.
// Корректная матрица 3x3, все элементы которой положительные: минимум = 1 (столбец 0), максимум = 9 (столбец 2).
// сумма столбца 0 = 12, сумма столбца 2 = 18, итого = 30.
void test19() {
	int n = 3, m = 3;
	int expected = 30;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3};
	matrix[1] = new int[m] {4, 5, 6};
	matrix[2] = new int[m] {7, 8, 9};

	print_test(matrix, n, m, expected, "test19");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid rectangular 2x3 matrix with mixed signs: min = -10 (column 0), max = 20 (column 2).
// column 1 contains neither extreme and must be excluded.
// column 0 sum = -7, column 2 sum = 20, total = 13.
// Корректная прямоугольная матрица 2x3 со смешанными знаками: минимум = -10 (столбец 0), максимум = 20 (столбец 2).
// столбец 1 не содержит экстремальных элементов и должен быть исключён.
// сумма столбца 0 = -7, сумма столбца 2 = 20, итого = 13.
void test20() {
	int n = 2, m = 3;
	int expected = 13;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-10, 5, 0};
	matrix[1] = new int[m] {3, -4, 20};

	print_test(matrix, n, m, expected, "test20");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x4 matrix with repeated max = 7 in columns 0 and 3 and unique min = -2 in column 1;
// column 2 contains no extreme elements; included column sums are 11 + 5 + 11 = 27.
// Корректная матрица 3x4: максимум 7 встречается в столбцах 0 и 3, минимум -2 единственный в столбце 1;
// столбец 2 не содержит экстремальных элементов; сумма включённых столбцов 11 + 5 + 11 = 27.
void test21() {
	int n = 3, m = 4;
	int expected = 27;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {7, 1, 2, 3};
	matrix[1] = new int[m] {4, -2, 5, 7};
	matrix[2] = new int[m] {0, 6, 2, 1};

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