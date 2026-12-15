#include "test.h"
#include <initializer_list>

namespace {
	int** make_matrix(int n, int m, std::initializer_list<int> values) {
		int** matrix = new int*[n];
		auto it = values.begin();

		for (int i = 0; i < n; i++) {
			matrix[i] = new int[m];
			for (int j = 0; j < m; j++) {
				matrix[i][j] = *it;
				++it;
			}
		}

		return matrix;
	}

	void delete_matrix(int** matrix, int n) {
		if (matrix == nullptr) {
			return;
		}
		for (int i = 0; i < n; i++) {
			delete[] matrix[i];
		}
		delete[] matrix;
	}
}

// Invalid size: negative row count n = -3; returns nullptr and sets output dimensions to -1.
// Некорректный размер: отрицательное число строк n = -3; возвращается nullptr, выходные размеры устанавливаются в -1.
void test01() {
	int n = -3, m = 3;
	int** matrix = nullptr;
	print_test(matrix, n, m, {}, "test01", true);
}

// Invalid size: negative column count m = -3; returns nullptr and sets output dimensions to -1.
// Некорректный размер: отрицательное число столбцов m = -3; возвращается nullptr, выходные размеры устанавливаются в -1.
void test02() {
	int n = 3, m = -3;
	int** matrix = nullptr;
	print_test(matrix, n, m, {}, "test02", true);
}

// Invalid size: zero row count n = 0; returns nullptr and sets output dimensions to -1.
// Некорректный размер: нулевое число строк n = 0; возвращается nullptr, выходные размеры устанавливаются в -1.
void test03() {
	int n = 0, m = 3;
	int** matrix = nullptr;
	print_test(matrix, n, m, {}, "test03", true);
}

// Invalid size: zero column count m = 0; returns nullptr and sets output dimensions to -1.
// Некорректный размер: нулевое число столбцов m = 0; возвращается nullptr, выходные размеры устанавливаются в -1.
void test04() {
	int n = 3, m = 0;
	int** matrix = nullptr;
	print_test(matrix, n, m, {}, "test04", true);
}

// Null matrix pointer: invalid input; returns nullptr and sets output dimensions to -1.
// Нулевой указатель на матрицу: некорректный вход; возвращается nullptr, выходные размеры устанавливаются в -1.
void test05() {
	int n = 3, m = 3;
	int** matrix = nullptr;
	print_test(matrix, n, m, {}, "test05", true);
}

// Matrix with a null row pointer: invalid input; returns nullptr and sets output dimensions to -1.
// Матрица с нулевым указателем на строку: некорректный вход; возвращается nullptr, выходные размеры устанавливаются в -1.
void test06() {
	int n = 2, m = 2;
	int** matrix = new int*[n];
	matrix[0] = new int[m] {1, 2};
	matrix[1] = nullptr;

	print_test(matrix, n, m, {}, "test06", true);

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}
	delete[] matrix;
}

// Invalid size: 1x1 matrix {5} (single row and single column); returns nullptr and sets output dimensions to -1.
// Некорректный размер: матрица 1x1 {5} (одна строка и один столбец); возвращается nullptr, выходные размеры устанавливаются в -1.
void test07() {
	int n = 1, m = 1;
	int** matrix = make_matrix(n, m, {5});
	print_test(matrix, n, m, {}, "test07", true);
	delete_matrix(matrix, n);
}

// Invalid size: 1x1 zero matrix {0} (single row and single column); still invalid, returns nullptr and sets output dimensions to -1.
// Некорректный размер: нулевая матрица 1x1 {0} (одна строка и один столбец); вход всё равно некорректен, возвращается nullptr, выходные размеры устанавливаются в -1.
void test08() {
	int n = 1, m = 1;
	int** matrix = make_matrix(n, m, {0});
	print_test(matrix, n, m, {}, "test08", true);
	delete_matrix(matrix, n);
}

// Invalid size: 1x5 matrix (single row) containing non-zero elements; returns nullptr and sets output dimensions to -1.
// Некорректный размер: матрица 1x5 (одна строка) с ненулевыми элементами; возвращается nullptr, выходные размеры устанавливаются в -1.
void test09() {
	int n = 1, m = 5;
	int** matrix = make_matrix(n, m, {0, 3, 0, -2, 0});
	print_test(matrix, n, m, {}, "test09", true);
	delete_matrix(matrix, n);
}

// Invalid size: 1x4 all-zero matrix (single row); returns nullptr and sets output dimensions to -1.
// Некорректный размер: полностью нулевая матрица 1x4 (одна строка); возвращается nullptr, выходные размеры устанавливаются в -1.
void test10() {
	int n = 1, m = 4;
	int** matrix = make_matrix(n, m, {0, 0, 0, 0});
	print_test(matrix, n, m, {}, "test10", true);
	delete_matrix(matrix, n);
}

// Invalid size: 5x1 matrix (single column) containing non-zero elements; returns nullptr and sets output dimensions to -1.
// Некорректный размер: матрица 5x1 (один столбец) с ненулевыми элементами; возвращается nullptr, выходные размеры устанавливаются в -1.
void test11() {
	int n = 5, m = 1;
	int** matrix = make_matrix(n, m, {0, 4, 0, -1, 0});
	print_test(matrix, n, m, {}, "test11", true);
	delete_matrix(matrix, n);
}

// Invalid size: 4x1 all-zero matrix (single column); returns nullptr and sets output dimensions to -1.
// Некорректный размер: полностью нулевая матрица 4x1 (один столбец); возвращается nullptr, выходные размеры устанавливаются в -1.
void test12() {
	int n = 4, m = 1;
	int** matrix = make_matrix(n, m, {0, 0, 0, 0});
	print_test(matrix, n, m, {}, "test12", true);
	delete_matrix(matrix, n);
}

// Valid 3x3 matrix without zero elements: no row or column is removed, result is unchanged 3x3.
// Корректная матрица 3x3 без нулевых элементов: ни одна строка и ни один столбец не удаляются, результат остаётся исходным 3x3.
void test13() {
	int n = 3, m = 3;
	int** matrix = make_matrix(n, m, {
		1, -2, 3,
		-4, 5, -6,
		7, -8, 9
	});
	print_test(matrix, n, m, {
		{1, -2, 3},
		{-4, 5, -6},
		{7, -8, 9}
	}, "test13");
	delete_matrix(matrix, n);
}

// Valid 3x3 matrix with internal zeros but no fully zero row or column: zeros are preserved and result is unchanged 3x3.
// Корректная матрица 3x3 с внутренними нулями, но без полностью нулевых строк и столбцов: нули сохраняются, результат остаётся исходным 3x3.
void test14() {
	int n = 3, m = 3;
	int** matrix = make_matrix(n, m, {
		1, 0, 2,
		0, 5, 0,
		3, 0, 4
	});
	print_test(matrix, n, m, {
		{1, 0, 2},
		{0, 5, 0},
		{3, 0, 4}
	}, "test14");
	delete_matrix(matrix, n);
}

// Valid 3x3 matrix with one fully zero middle row: the row is removed, result is 2x3 {{1, 2, 3}, {4, 5, 6}}.
// Корректная матрица 3x3 с одной полностью нулевой средней строкой: строка удаляется, результат 2x3 {{1, 2, 3}, {4, 5, 6}}.
void test15() {
	int n = 3, m = 3;
	int** matrix = make_matrix(n, m, {
		1, 2, 3,
		0, 0, 0,
		4, 5, 6
	});
	print_test(matrix, n, m, {
		{1, 2, 3},
		{4, 5, 6}
	}, "test15");
	delete_matrix(matrix, n);
}

// Valid 4x3 matrix with leading and trailing zero rows: both are removed, result is 2x3 {{1, 2, 3}, {4, 5, 6}}.
// Корректная матрица 4x3 с нулевыми строками в начале и в конце: обе удаляются, результат 2x3 {{1, 2, 3}, {4, 5, 6}}.
void test16() {
	int n = 4, m = 3;
	int** matrix = make_matrix(n, m, {
		0, 0, 0,
		1, 2, 3,
		4, 5, 6,
		0, 0, 0
	});
	print_test(matrix, n, m, {
		{1, 2, 3},
		{4, 5, 6}
	}, "test16");
	delete_matrix(matrix, n);
}

// Valid 3x3 matrix with one fully zero middle column: the column is removed, result is 3x2 {{1, 2}, {3, 4}, {5, 6}}.
// Корректная матрица 3x3 с одним полностью нулевым средним столбцом: столбец удаляется, результат 3x2 {{1, 2}, {3, 4}, {5, 6}}.
void test17() {
	int n = 3, m = 3;
	int** matrix = make_matrix(n, m, {
		1, 0, 2,
		3, 0, 4,
		5, 0, 6
	});
	print_test(matrix, n, m, {
		{1, 2},
		{3, 4},
		{5, 6}
	}, "test17");
	delete_matrix(matrix, n);
}

// Valid 2x4 matrix with leading and trailing zero columns: both are removed, result is 2x2 {{1, 2}, {3, 4}}.
// Корректная матрица 2x4 с нулевыми столбцами в начале и в конце: оба удаляются, результат 2x2 {{1, 2}, {3, 4}}.
void test18() {
	int n = 2, m = 4;
	int** matrix = make_matrix(n, m, {
		0, 1, 2, 0,
		0, 3, 4, 0
	});
	print_test(matrix, n, m, {
		{1, 2},
		{3, 4}
	}, "test18");
	delete_matrix(matrix, n);
}

// Valid 3x3 matrix with both a fully zero row and a fully zero column: both are removed, result is 2x2 {{1, 2}, {3, 4}}.
// Корректная матрица 3x3 с полностью нулевой строкой и полностью нулевым столбцом: и строка, и столбец удаляются, результат 2x2 {{1, 2}, {3, 4}}.
void test19() {
	int n = 3, m = 3;
	int** matrix = make_matrix(n, m, {
		1, 0, 2,
		0, 0, 0,
		3, 0, 4
	});
	print_test(matrix, n, m, {
		{1, 2},
		{3, 4}
	}, "test19");
	delete_matrix(matrix, n);
}

// Valid 5x5 matrix with several interleaved zero rows and zero columns: all are removed, result is 3x2 {{1, 2}, {3, 4}, {5, 6}}.
// Корректная матрица 5x5 с несколькими чередующимися нулевыми строками и столбцами: все они удаляются, результат 3x2 {{1, 2}, {3, 4}, {5, 6}}.
void test20() {
	int n = 5, m = 5;
	int** matrix = make_matrix(n, m, {
		0, 1, 0, 2, 0,
		0, 0, 0, 0, 0,
		0, 3, 0, 4, 0,
		0, 0, 0, 0, 0,
		0, 5, 0, 6, 0
	});
	print_test(matrix, n, m, {
		{1, 2},
		{3, 4},
		{5, 6}
	}, "test20");
	delete_matrix(matrix, n);
}

// Valid all-zero 3x3 matrix: no non-zero elements remain, so the function returns nullptr with dimensions 0x0.
// Корректная полностью нулевая матрица 3x3: ненулевых элементов нет, поэтому функция возвращает nullptr с размерами 0x0.
void test21() {
	int n = 3, m = 3;
	int** matrix = make_matrix(n, m, {
		0, 0, 0,
		0, 0, 0,
		0, 0, 0
	});
	print_test(matrix, n, m, {}, "test21");
	delete_matrix(matrix, n);
}

// Valid all-zero 2x4 rectangular matrix: compresses to empty 0x0 result (nullptr, 0, 0).
// Корректная полностью нулевая прямоугольная матрица 2x4: сжимается в пустой результат 0x0 (nullptr, 0, 0).
void test22() {
	int n = 2, m = 4;
	int** matrix = make_matrix(n, m, {
		0, 0, 0, 0,
		0, 0, 0, 0
	});
	print_test(matrix, n, m, {}, "test22");
	delete_matrix(matrix, n);
}

// Valid rectangular 2x4 matrix (n < m): zero outer columns are removed and the internal zero in a kept column survives; result is 2x2 {{1, 2}, {3, 0}}.
// Корректная прямоугольная матрица 2x4 (n < m): внешние нулевые столбцы удаляются, внутренний ноль в сохранённом столбце остаётся; результат 2x2 {{1, 2}, {3, 0}}.
void test23() {
	int n = 2, m = 4;
	int** matrix = make_matrix(n, m, {
		0, 1, 2, 0,
		0, 3, 0, 0
	});
	print_test(matrix, n, m, {
		{1, 2},
		{3, 0}
	}, "test23");
	delete_matrix(matrix, n);
}

// Valid rectangular 4x2 matrix (n > m): zero first column and zero second row are removed, result is 3x1 {{1}, {2}, {3}}.
// Корректная прямоугольная матрица 4x2 (n > m): нулевой первый столбец и нулевая вторая строка удаляются, результат 3x1 {{1}, {2}, {3}}.
void test24() {
	int n = 4, m = 2;
	int** matrix = make_matrix(n, m, {
		0, 1,
		0, 0,
		0, 2,
		0, 3
	});
	print_test(matrix, n, m, {
		{1},
		{2},
		{3}
	}, "test24");
	delete_matrix(matrix, n);
}

// Valid 3x2 matrix with negative values: negative values are non-zero, so only the fully zero middle row is removed; result is 2x2 {{-1, 0}, {-2, -3}}.
// Корректная матрица 3x2 с отрицательными значениями: отрицательные значения ненулевые, поэтому удаляется только полностью нулевая средняя строка; результат 2x2 {{-1, 0}, {-2, -3}}.
void test25() {
	int n = 3, m = 2;
	int** matrix = make_matrix(n, m, {
		-1, 0,
		0, 0,
		-2, -3
	});
	print_test(matrix, n, m, {
		{-1, 0},
		{-2, -3}
	}, "test25");
	delete_matrix(matrix, n);
}

// Valid 2x2 matrix filled with equal non-zero values 7: unchanged.
// Корректная матрица 2x2, заполненная одинаковыми ненулевыми значениями 7: остаётся без изменений.
void test26() {
	int n = 2, m = 2;
	int** matrix = make_matrix(n, m, {
		7, 7,
		7, 7
	});
	print_test(matrix, n, m, {
		{7, 7},
		{7, 7}
	}, "test26");
	delete_matrix(matrix, n);
}

// Valid 2x2 matrix with a single non-zero element 5 in the bottom-right corner: only that row and column remain, result is 1x1 {{5}}.
// Корректная матрица 2x2 с единственным ненулевым элементом 5 в правом нижнем углу: остаются только его строка и столбец, результат 1x1 {{5}}.
void test27() {
	int n = 2, m = 2;
	int** matrix = make_matrix(n, m, {
		0, 0,
		0, 5
	});
	print_test(matrix, n, m, {{5}}, "test27");
	delete_matrix(matrix, n);
}

// Valid 2x2 matrix with a single non-zero element 5 in the top-left corner: only that row and column remain, result is 1x1 {{5}}.
// Корректная матрица 2x2 с единственным ненулевым элементом 5 в левом верхнем углу: остаются только его строка и столбец, результат 1x1 {{5}}.
void test28() {
	int n = 2, m = 2;
	int** matrix = make_matrix(n, m, {
		5, 0,
		0, 0
	});
	print_test(matrix, n, m, {{5}}, "test28");
	delete_matrix(matrix, n);
}

// Valid 3x4 matrix with a single non-zero element 8 inside the matrix: only its row and column remain, result is 1x1 {{8}}.
// Корректная матрица 3x4 с единственным ненулевым элементом 8 внутри матрицы: остаются только его строка и столбец, результат 1x1 {{8}}.
void test29() {
	int n = 3, m = 4;
	int** matrix = make_matrix(n, m, {
		0, 0, 0, 0,
		0, 0, 8, 0,
		0, 0, 0, 0
	});
	print_test(matrix, n, m, {{8}}, "test29");
	delete_matrix(matrix, n);
}

// Valid 3x4 matrix with a fully zero middle row and a fully zero middle column removed: order of kept rows and columns is preserved, result is 2x3 {{1, 2, 3}, {4, 5, 6}}.
// Корректная матрица 3x4, из которой удалены полностью нулевая средняя строка и полностью нулевой средний столбец: порядок оставшихся строк и столбцов сохраняется, результат 2x3 {{1, 2, 3}, {4, 5, 6}}.
void test30() {
	int n = 3, m = 4;
	int** matrix = make_matrix(n, m, {
		1, 0, 2, 3,
		0, 0, 0, 0,
		4, 0, 5, 6
	});
	print_test(matrix, n, m, {
		{1, 2, 3},
		{4, 5, 6}
	}, "test30");
	delete_matrix(matrix, n);
}

// Null output dimension pointers: all three calls return nullptr and set each available output (out_m, out_n) to -1.
// Нулевые указатели для выходных размеров: все три вызова возвращают nullptr и устанавливают каждый доступный выходной размер (out_m, out_n) в -1.
void test31() {
	int n = 2, m = 2;
	int** matrix = make_matrix(n, m, {
		1, 0,
		0, 2
	});

	int out_m = 0;
	int** first = compress_matrix(matrix, n, m, nullptr, &out_m);

	int out_n = 0;
	int** second = compress_matrix(matrix, n, m, &out_n, nullptr);

	int** third = compress_matrix(matrix, n, m, nullptr, nullptr);

	bool result = (first == nullptr && out_m == -1 &&
		second == nullptr && out_n == -1 &&
		third == nullptr);

	cout << "test31 - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;
	cout << "\033[0m";
	print_line();

	delete_matrix(matrix, n);
}

// Valid 3x3 input with zero outer rows: compression removes all zero rows and the zero right column, producing a valid 1x2 result {{1, 2}}.
// Корректная входная матрица 3x3 с нулевыми внешними строками: сжатие удаляет все нулевые строки и нулевой правый столбец, получается корректный результат 1x2 {{1, 2}}.
void test32() {
	int n = 3, m = 3;
	int** matrix = make_matrix(n, m, {
		0, 0, 0,
		1, 2, 0,
		0, 0, 0
	});
	print_test(matrix, n, m, {{1, 2}}, "test32");
	delete_matrix(matrix, n);
}

// Valid 2x2 input with zero right column: compression produces a valid 2x1 result {{5}, {7}}.
// Корректная входная матрица 2x2 с нулевым правым столбцом: сжатие даёт корректный результат 2x1 {{5}, {7}}.
void test33() {
	int n = 2, m = 2;
	int** matrix = make_matrix(n, m, {
		5, 0,
		7, 0
	});
	print_test(matrix, n, m, {{5}, {7}}, "test33");
	delete_matrix(matrix, n);
}

void run_all_tests() {
	cout << "\033[1;36mTOTAL 33 tests:\n";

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
}
