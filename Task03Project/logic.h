#pragma once

// Task 03. The number of matrix rows with more positive elements
// Количество строк матрицы с большим количеством положительных элементов
//
// Дана прямоугольная целочисленная матрица размера N x M, где N > 1 и M > 1.
// Необходимо найти количество строк, в которых положительных элементов
// (элементов, значение которых больше 0) строго больше, чем всех остальных
// элементов (отрицательных и нулевых) вместе взятых.
// Иными словами, для строки длины M должно выполняться условие:
// количество положительных элементов > M - количество положительных элементов.
// Защита от некорректных входных данных: если matrix == nullptr,
// любой matrix[i] == nullptr, N <= 1 или M <= 1, функция возвращает -1.
// Алгоритм: O(N * M) по времени и O(1) по дополнительной памяти;
// исходная матрица не изменяется.
//
// Given a rectangular integer matrix of size N x M, where N > 1 and M > 1.
// Find the number of rows in which the number of positive elements
// (elements greater than 0) is strictly greater than the number of all other
// elements (negative and zero) taken together.
// In other words, for a row of length M: positives > M - positives.
// Invalid input: if matrix == nullptr, any matrix[i] == nullptr, N <= 1 or M <= 1,
// return -1. Algorithm: O(N * M) time and O(1) extra space;
// the input matrix must not be modified.

int count_rows_with_more_positive_values(int** matrix, int n, int m);
