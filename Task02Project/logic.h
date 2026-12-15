#pragma once
// Task 02. The sum of elements on the main and secondary diagonals
// Сумма элементов главной и побочной диагоналей
//
// Дана квадратная целочисленная матрица размера N x N, где N > 1.
// Необходимо вычислить сумму элементов, расположенных на главной диагонали
// (matrix[i][i]) и на побочной диагонали (matrix[i][N - 1 - i]).
// Элементы, не принадлежащие диагоналям, не учитываются.
// Если N нечётное, центральный элемент принадлежит обеим диагоналям,
// поэтому он должен быть учтён в сумме ровно один раз.
// Защита от некорректных входных данных: если matrix == nullptr,
// любой matrix[i] == nullptr или N <= 1, функция возвращает -1.
// алгоритм: O(N) по времени и O(1) по дополнительной памяти;
// исходная матрица не изменяется.
//
// Given a square integer matrix of size N x N, where N > 1.
// Compute the sum of the elements on the main diagonal (matrix[i][i])
// and on the secondary diagonal (matrix[i][N - 1 - i]).
// Elements outside the diagonals are ignored.
// If N is odd, the central element belongs to both diagonals,
// so it must be counted exactly once.
// Invalid input: if matrix == nullptr, any matrix[i] == nullptr or N <= 1,
// return -1. Algorithm: O(N) time and O(1) extra space;
// the input matrix must not be modified.

int sum_main_and_second_diagonales_elements(int** matrix, int n);
