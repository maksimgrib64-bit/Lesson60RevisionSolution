#include "test.h"

// Invalid size: negative row count n = -3; outputs are set to (-1, -1).
// Некорректный размер: отрицательное число строк n = -3; записываются координаты (-1, -1).
void test01() {
	int n = -3, m = 3;
	int i_expected = -1, j_expected = -1;
	
	int** matrix = nullptr;
	
	print_test(matrix, n, m, i_expected, j_expected, "test01");
}

// Invalid size: negative column count m = -3; outputs are set to (-1, -1).
// Некорректный размер: отрицательное число столбцов m = -3; записываются координаты (-1, -1).
void test02() {
	int n = 3, m = -3;
	int i_expected = -1, j_expected = -1;
	
	int** matrix = nullptr;
	
	print_test(matrix, n, m, i_expected, j_expected, "test02");
}

// Invalid size: zero row count n = 0; outputs are set to (-1, -1).
// Некорректный размер: нулевое число строк n = 0; записываются координаты (-1, -1).
void test03() {
	int n = 0, m = 3;
	int i_expected = -1, j_expected = -1;
	
	int** matrix = nullptr;
	
	print_test(matrix, n, m, i_expected, j_expected, "test03");
}

// Invalid size: zero column count m = 0; outputs are set to (-1, -1).
// Некорректный размер: нулевое число столбцов m = 0; записываются координаты (-1, -1).
void test04() {
	int n = 3, m = 0;
	int i_expected = -1, j_expected = -1;
	
	int** matrix = nullptr;
	
	print_test(matrix, n, m, i_expected, j_expected, "test04");
}

// Null matrix pointer: invalid input; outputs are set to (-1, -1).
// Нулевой указатель на матрицу: некорректный вход; записываются координаты (-1, -1).
void test05() {
	int n = 3, m = 3;
	int i_expected = -1, j_expected = -1;
	
	int** matrix = nullptr;
	
	print_test(matrix, n, m, i_expected, j_expected, "test05");
}

// Invalid size: 1x1 matrix {1} (single row and single column); outputs are (-1, -1).
// Некорректный размер: матрица 1x1 {1} (одна строка и один столбец); записываются координаты (-1, -1).
void test06() {
	int n = 1, m = 1;
	int i_expected = -1, j_expected = -1;
	
	int** matrix = new int*[n];
	matrix[0] = new int[m] {1};
	
	print_test(matrix, n, m, i_expected, j_expected, "test06");
	
	delete[] matrix[0];
	delete[] matrix;
}

// Invalid size: 1x3 matrix {3, 2, 1} (single row); outputs are (-1, -1).
// Некорректный размер: матрица 1x3 {3, 2, 1} (одна строка); записываются координаты (-1, -1).
void test07() {
	int n = 1, m = 3;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {3, 2, 1};

	print_test(matrix, n, m, i_expected, j_expected, "test07");

	delete[] matrix[0];
	delete[] matrix;
}

// Invalid size: 1x3 matrix {1, 2, 3} (single row); outputs are (-1, -1).
// Некорректный размер: матрица 1x3 {1, 2, 3} (одна строка); записываются координаты (-1, -1).
void test08() {
	int n = 1, m = 3;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 3};

	print_test(matrix, n, m, i_expected, j_expected, "test08");

	delete[] matrix[0];
	delete[] matrix;
}

// Invalid size: 1x3 matrix {-3, 2, 1} (single row); outputs are (-1, -1).
// Некорректный размер: матрица 1x3 {-3, 2, 1} (одна строка); записываются координаты (-1, -1).
void test09() {
	int n = 1, m = 3;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-3, 2, 1};

	print_test(matrix, n, m, i_expected, j_expected, "test09");

	delete[] matrix[0];
	delete[] matrix;
}

// Invalid size: 1x3 matrix {2, 1, 3} (single row); outputs are (-1, -1).
// Некорректный размер: матрица 1x3 {2, 1, 3} (одна строка); записываются координаты (-1, -1).
void test10() {
	int n = 1, m = 3;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 1, 3};

	print_test(matrix, n, m, i_expected, j_expected, "test10");

	delete[] matrix[0];
	delete[] matrix;
}

// Invalid size: 1x4 matrix {1, 2, 1, 3} (single row); outputs are (-1, -1).
// Некорректный размер: матрица 1x4 {1, 2, 1, 3} (одна строка); записываются координаты (-1, -1).
void test11() {
	int n = 1, m = 4;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 1, 3};

	print_test(matrix, n, m, i_expected, j_expected, "test11");

	delete[] matrix[0];
	delete[] matrix;
}

// Invalid size: 3x1 matrix {3; 2; 1} (single column); outputs are (-1, -1).
// Некорректный размер: матрица 3x1 {3; 2; 1} (один столбец); записываются координаты (-1, -1).
void test12() {
	int n = 3, m = 1;
	int i_expected = -1, j_expected = -1;
	
	int** matrix = new int* [n];
	matrix[0] = new int[m] {3};
	matrix[1] = new int[m] {2};
	matrix[2] = new int[m] {1};

	print_test(matrix, n, m, i_expected, j_expected, "test12");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 3x1 matrix {1; 2; 3} (single column); outputs are (-1, -1).
// Некорректный размер: матрица 3x1 {1; 2; 3} (один столбец); записываются координаты (-1, -1).
void test13() {
	int n = 3, m = 1;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1};
	matrix[1] = new int[m] {2};
	matrix[2] = new int[m] {3};

	print_test(matrix, n, m, i_expected, j_expected, "test13");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 3x1 matrix {1; 2; -5} (single column); outputs are (-1, -1).
// Некорректный размер: матрица 3x1 {1; 2; -5} (один столбец); записываются координаты (-1, -1).
void test14() {
	int n = 3, m = 1;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1};
	matrix[1] = new int[m] {2};
	matrix[2] = new int[m] {-5};

	print_test(matrix, n, m, i_expected, j_expected, "test14");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 3x1 matrix {3; 1; 2} (single column); outputs are (-1, -1).
// Некорректный размер: матрица 3x1 {3; 1; 2} (один столбец); записываются координаты (-1, -1).
void test15() {
	int n = 3, m = 1;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {3};
	matrix[1] = new int[m] {1};
	matrix[2] = new int[m] {2};

	print_test(matrix, n, m, i_expected, j_expected, "test15");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 4x1 matrix {-4; 3; 1; 2} (single column); outputs are (-1, -1).
// Некорректный размер: матрица 4x1 {-4; 3; 1; 2} (один столбец); записываются координаты (-1, -1).
void test16() {
	int n = 4, m = 1;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {-4};
	matrix[1] = new int[m] {3};
	matrix[2] = new int[m] {1};
	matrix[3] = new int[m] {2};

	print_test(matrix, n, m, i_expected, j_expected, "test16");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix {2, 1; 3, 4} with one local minimum: 1 at the top-right corner, position (1, 2).
// Корректная матрица 2x2 {2, 1; 3, 4} с одним локальным минимумом: 1 в правом верхнем углу, позиция (1, 2).
void test17() {
	int n = 2, m = 2;
	int i_expected = 1, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 1};
	matrix[1] = new int[m] {3, 4};

	print_test(matrix, n, m, i_expected, j_expected, "test17");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix {1, 2; 3, 4} with one local minimum: 1 at the top-left corner, position (1, 1).
// Корректная матрица 2x2 {1, 2; 3, 4} с одним локальным минимумом: 1 в левом верхнем углу, позиция (1, 1).
void test18() {
	int n = 2, m = 2;
	int i_expected = 1, j_expected = 1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2};
	matrix[1] = new int[m] {3, 4};

	print_test(matrix, n, m, i_expected, j_expected, "test18");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix {3, 4; 1, 2} with one local minimum: 1 at the bottom-left corner, position (2, 1).
// Корректная матрица 2x2 {3, 4; 1, 2} с одним локальным минимумом: 1 в левом нижнем углу, позиция (2, 1).
void test19() {
	int n = 2, m = 2;
	int i_expected = 2, j_expected = 1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {3, 4};
	matrix[1] = new int[m] {1, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test19");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix {3, 4; 2, 1} with one local minimum: 1 at the bottom-right corner, position (2, 2).
// Корректная матрица 2x2 {3, 4; 2, 1} с одним локальным минимумом: 1 в правом нижнем углу, позиция (2, 2).
void test20() {
	int n = 2, m = 2;
	int i_expected = 2, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {3, 4};
	matrix[1] = new int[m] {2, 1};

	print_test(matrix, n, m, i_expected, j_expected, "test20");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix {2, 1; 1, 4} with two local minima at (1, 2) and (2, 1); the last one in row-major order is (2, 1).
// Корректная матрица 2x2 {2, 1; 1, 4} с двумя локальными минимумами в (1, 2) и (2, 1); последний при построчном обходе — (2, 1).
void test21() {
	int n = 2, m = 2;
	int i_expected = 2, j_expected = 1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 1};
	matrix[1] = new int[m] {1, 4};

	print_test(matrix, n, m, i_expected, j_expected, "test21");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix {1, 2; 3, 1} with two local minima at (1, 1) and (2, 2); the last one in row-major order is (2, 2).
// Корректная матрица 2x2 {1, 2; 3, 1} с двумя локальными минимумами в (1, 1) и (2, 2); последний при построчном обходе — (2, 2).
void test22() {
	int n = 2, m = 2;
	int i_expected = 2, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2};
	matrix[1] = new int[m] {3, 1};

	print_test(matrix, n, m, i_expected, j_expected, "test22");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 4x4 matrix of 2s with a single 1 at position (3, 2); it is the only local minimum.
// Корректная матрица 4x4 из двоек с единственной единицей в позиции (3, 2); она является единственным локальным минимумом.
void test23() {
	int n = 4, m = 4;
	int i_expected = 3, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 2, 2, 2};
	matrix[1] = new int[m] {2, 2, 2, 2};
	matrix[2] = new int[m] {2, 1, 2, 2};
	matrix[3] = new int[m] {2, 2, 2, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test23");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 4x4 matrix of 2s with two 1s at (2, 3) and (3, 2); both are local minima, the last in row-major order is (3, 2).
// Корректная матрица 4x4 из двоек с двумя единицами в (2, 3) и (3, 2); обе являются локальными минимумами, последний при построчном обходе — (3, 2).
void test24() {
	int n = 4, m = 4;
	int i_expected = 3, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 2, 2, 2};
	matrix[1] = new int[m] {2, 2, 1, 2};
	matrix[2] = new int[m] {2, 1, 2, 2};
	matrix[3] = new int[m] {2, 2, 2, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test24");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 4x4 matrix of 2s with two 1s at (2, 2) and (3, 3); both are local minima, the last in row-major order is (3, 3).
// Корректная матрица 4x4 из двоек с двумя единицами в (2, 2) и (3, 3); обе являются локальными минимумами, последний при построчном обходе — (3, 3).
void test25() {
	int n = 4, m = 4;
	int i_expected = 3, j_expected = 3;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 2, 2, 2};
	matrix[1] = new int[m] {2, 1, 2, 2};
	matrix[2] = new int[m] {2, 2, 1, 2};
	matrix[3] = new int[m] {2, 2, 2, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test25");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 4x4 matrix of 2s with two 1s at (2, 2) and (4, 3); both are local minima, the last in row-major order is (4, 3).
// Корректная матрица 4x4 из двоек с двумя единицами в (2, 2) и (4, 3); обе являются локальными минимумами, последний при построчном обходе — (4, 3).
void test26() {
	int n = 4, m = 4;
	int i_expected = 4, j_expected = 3;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 2, 2, 2};
	matrix[1] = new int[m] {2, 1, 2, 2};
	matrix[2] = new int[m] {2, 2, 2, 2};
	matrix[3] = new int[m] {2, 2, 1, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test26");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Matrix with a null row pointer: invalid input; outputs are set to (-1, -1).
// Матрица с нулевым указателем на строку: некорректный вход; записываются координаты (-1, -1).
void test27() {
	int n = 2, m = 2;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2};
	matrix[1] = nullptr;

	print_test(matrix, n, m, i_expected, j_expected, "test27");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x3 matrix {2, 2, 2} (single row); outputs are (-1, -1) rather than (0, 0).
// Некорректный размер: матрица 1x3 {2, 2, 2} (одна строка); записываются координаты (-1, -1), а не (0, 0).
void test28() {
	int n = 1, m = 3;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 2, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test28");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 3x1 matrix {5; 5; 5} (single column); outputs are (-1, -1) rather than (0, 0).
// Некорректный размер: матрица 3x1 {5; 5; 5} (один столбец); записываются координаты (-1, -1), а не (0, 0).
void test29() {
	int n = 3, m = 1;
	int i_expected = -1, j_expected = -1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {5};
	matrix[1] = new int[m] {5};
	matrix[2] = new int[m] {5};

	print_test(matrix, n, m, i_expected, j_expected, "test29");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix with all elements equal to 2: there is no strict local minimum, so valid result (0, 0) is written.
// Корректная матрица 2x2, все элементы которой равны 2: строгого локального минимума нет, поэтому записывается корректный результат (0, 0).
void test30() {
	int n = 2, m = 2;
	int i_expected = 0, j_expected = 0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 2};
	matrix[1] = new int[m] {2, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test30");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 2x2 matrix {2, 2; 2, 3}: equal neighbours disqualify every cell, so there is no strict local minimum and outputs are (0, 0).
// Корректная матрица 2x2 {2, 2; 2, 3}: равные соседи исключают все ячейки, поэтому строгого локального минимума нет и записываются координаты (0, 0).
void test31() {
	int n = 2, m = 2;
	int i_expected = 0, j_expected = 0;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {2, 2};
	matrix[1] = new int[m] {2, 3};

	print_test(matrix, n, m, i_expected, j_expected, "test31");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid 3x3 matrix of 2s with a single 1 at the top-left corner (1, 1): it is the only local minimum.
// Корректная матрица 3x3 из двоек с единственной единицей в левом верхнем углу (1, 1): она является единственным локальным минимумом.
void test32() {
	int n = 3, m = 3;
	int i_expected = 1, j_expected = 1;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2, 2};
	matrix[1] = new int[m] {2, 2, 2};
	matrix[2] = new int[m] {2, 2, 2};

	print_test(matrix, n, m, i_expected, j_expected, "test32");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid rectangular 2x3 matrix {3, 1, 3; 3, 3, 3}: the only local minimum is 1 on the top edge at (1, 2).
// Корректная прямоугольная матрица 2x3 {3, 1, 3; 3, 3, 3}: единственный локальный минимум — 1 на верхнем крае в позиции (1, 2).
void test33() {
	int n = 2, m = 3;
	int i_expected = 1, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {3, 1, 3};
	matrix[1] = new int[m] {3, 3, 3};

	print_test(matrix, n, m, i_expected, j_expected, "test33");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid rectangular 3x2 matrix {1, 3; 3, 2; 3, 1} with two local minima at (1, 1) and (3, 2); the last in row-major order is (3, 2).
// Корректная прямоугольная матрица 3x2 {1, 3; 3, 2; 3, 1} с двумя локальными минимумами в (1, 1) и (3, 2); последний при построчном обходе — (3, 2).
void test34() {
	int n = 3, m = 2;
	int i_expected = 3, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 3};
	matrix[1] = new int[m] {3, 2};
	matrix[2] = new int[m] {3, 1};

	print_test(matrix, n, m, i_expected, j_expected, "test34");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Valid rectangular 3x4 matrix {5, 5, 1, 5; 5, 5, 5, 5; 5, 1, 5, 5} with local minima on the top and bottom edges at (1, 3) and (3, 2); the bottom one wins.
// Корректная прямоугольная матрица 3x4 {5, 5, 1, 5; 5, 5, 5, 5; 5, 1, 5, 5} с локальными минимумами на верхнем и нижнем краях в (1, 3) и (3, 2); побеждает нижний.
void test35() {
	int n = 3, m = 4;
	int i_expected = 3, j_expected = 2;

	int** matrix = new int* [n];
	matrix[0] = new int[m] {5, 5, 1, 5};
	matrix[1] = new int[m] {5, 5, 5, 5};
	matrix[2] = new int[m] {5, 1, 5, 5};

	print_test(matrix, n, m, i_expected, j_expected, "test35");

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Null output pointer: when either ii or jj is nullptr, the function does nothing; both calls leave the non-null values unchanged (i = 7, j = 8).
// Нулевой выходной указатель: если ii или jj равен nullptr, функция ничего не делает; после обоих вызовов ненулевые значения остаются неизменными (i = 7, j = 8).
void test36() {
	int n = 2, m = 2;
	int** matrix = new int* [n];
	matrix[0] = new int[m] {1, 2};
	matrix[1] = new int[m] {3, 4};

	int i = 7, j = 8;
	get_last_local_minimum(matrix, n, m, nullptr, &j);
	get_last_local_minimum(matrix, n, m, &i, nullptr);
	bool result = (i == 7 && j == 8);

	cout << "test36 - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;
	cout << "\033[0m";
	print_line();

	for (int r = 0; r < n; r++) {
		delete[] matrix[r];
	}
	delete[] matrix;
}

void run_all_tests() {
	cout << "\033[1;36mTOTAL 36 tests:\n";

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
	test23();
	test24();
	test25();
	test26();
	test27();
	test28();
	test29();
	test30();
	test31();
	test32();
	test33();
	test34();
	test35();
	test36();
}