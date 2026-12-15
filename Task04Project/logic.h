#pragma once
// Task 04. The sum of elements of columns with extreme elements
// Сумма элементов столбцов с экстремальными элементами
//
// Дана прямоугольная целочисленная матрица размера N x M, где N >= 1 и M >= 1.
// Экстремальным считается элемент, равный глобальному минимуму или глобальному
// максимуму всей матрицы. Если все элементы матрицы равны, то каждый элемент
// является экстремальным (минимум и максимум совпадают).
// Необходимо вычислить сумму элементов всех столбцов, которые содержат хотя бы
// один экстремальный элемент. Каждый такой столбец учитывается в сумме ровно один
// раз, независимо от количества экстремальных элементов в нём.
// Защита от некорректных входных данных: если matrix == nullptr, N <= 0, M <= 0
// или любой matrix[i] == nullptr, функция возвращает 0.
// Алгоритм: O(N * M) по времени и O(1) по дополнительной памяти;
// исходная матрица не изменяется.
//
// Given a rectangular integer matrix of size N x M, where N >= 1 and M >= 1.
// An element is extreme if it equals the global minimum or the global maximum
// of the whole matrix. If all elements are equal, every element is extreme
// (minimum and maximum coincide).
// Compute the sum of all elements of the columns that contain at least one
// extreme element. Each such column is included in the sum exactly once,
// regardless of how many extreme elements it contains.
// Invalid input: if matrix == nullptr, N <= 0, M <= 0, or any matrix[i] == nullptr,
// return 0.
// Algorithm: O(N * M) time and O(1) extra space;
// the input matrix must not be modified.

int sum_elements_of_columns_with_extreme_value(int** matrix, int n, int m);
