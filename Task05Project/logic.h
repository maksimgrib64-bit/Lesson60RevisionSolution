#pragma once
// Task 05. The last local minimum
// Последний локальный минимум
//
// Дана прямоугольная целочисленная матрица размера N x M, где N >= 1 и M >= 1.
// Локальным минимумом называется элемент, который строго меньше всех своих
// существующих соседей по стороне (сверху, снизу, слева и справа).
// Диагональные соседи не учитываются.
// Для граничных элементов учитываются только существующие соседи.
// Для матрицы 1 x 1 соседей нет, поэтому локальный минимум отсутствует.
// Необходимо найти последний локальный минимум при обходе матрицы в порядке
// row-major (слева направо, сверху вниз) и вернуть его позицию в 1-базных
// координатах: ii - номер строки (1..N), jj - номер столбца (1..M).
// Если локальных минимумов нет или входные данные некорректны
// (matrix == nullptr, N <= 0, M <= 0 или любой matrix[i] == nullptr),
// записать *ii = 0 и *jj = 0.
// Если ii == nullptr или jj == nullptr, функция ничего не делает.
// Алгоритм: O(N * M) по времени и O(1) по дополнительной памяти;
// исходная матрица не изменяется.
//
// Given a rectangular integer matrix of size N x M, where N >= 1 and M >= 1.
// A local minimum is an element strictly smaller than all of its existing
// side-adjacent neighbours (up, down, left, right). Diagonal neighbours are ignored.
// For boundary elements only existing neighbours are considered.
// A 1 x 1 matrix has no neighbours, so it has no local minimum.
// Find the last local minimum in row-major order (left to right, top to bottom)
// and return its position in 1-based coordinates:
// ii - row number (1..N), jj - column number (1..M).
// If there are no local minima or the input is invalid
// (matrix == nullptr, N <= 0, M <= 0 or any matrix[i] == nullptr),
// set *ii = 0 and *jj = 0.
// If ii == nullptr or jj == nullptr, the function does nothing.
// Algorithm: O(N * M) time and O(1) extra space;
// the input matrix must not be modified.

void get_last_local_minimum(int** matrix, int n, int m, int* i, int* j);
