#pragma once
// Task X. The matrix compression
// Сжатие матрицы
//
// Дана прямоугольная целочисленная матрица размера N x M, где N >= 1 и M >= 1.
// Необходимо "уплотнить" матрицу, удалив из неё все полностью нулевые строки
// и все полностью нулевые столбцы (то есть строки и столбцы, все элементы
// которых равны 0). Относительный порядок оставшихся строк и столбцов
// сохраняется, значения оставшихся элементов не изменяются.
// Нули внутри строк и столбцов, которые не являются полностью нулевыми,
// должны сохраниться.
// Функция возвращает новую динамически выделенную матрицу размера new_n x new_m.
// Вызывающая сторона отвечает за освобождение памяти результата
// (delete[] для каждой строки и delete[] для массива указателей).
// Размеры результата возвращаются через указатели new_n и new_m.
// Защита от некорректных входных данных: если matrix == nullptr, N <= 0, M <= 0,
// любой matrix[i] == nullptr, new_n == nullptr или new_m == nullptr, функция
// возвращает nullptr, а доступные указатели new_n/new_m устанавливает в 0.
// Если в матрице нет ни одного ненулевого элемента (результат имеет размер 0 x 0),
// функция также возвращает nullptr и устанавливает *new_n = 0, *new_m = 0.
// Алгоритм: O(N * M) по времени и O(N + M) дополнительной памяти
// (без учёта памяти под результирующую матрицу). Исходная матрица не изменяется.
//
// Given a rectangular integer matrix of size N x M, where N >= 1 and M >= 1.
// Compress the matrix by removing all rows and columns that consist entirely
// of zeros, i.e. rows and columns whose elements are all equal to 0.
// The relative order of the remaining rows and columns is preserved, and the
// values of the remaining elements are unchanged. Zeros inside rows or columns
// that are not entirely zero must be preserved.
// The function returns a new dynamically allocated matrix of size new_n x new_m.
// The caller is responsible for freeing the result (delete[] for each row and
// delete[] for the array of row pointers). The result dimensions are returned
// through new_n and new_m.
// Invalid input: if matrix == nullptr, N <= 0, M <= 0, any matrix[i] == nullptr,
// new_n == nullptr or new_m == nullptr, the function returns nullptr and sets
// the available new_n/new_m pointers to 0.
// If the matrix has no non-zero elements at all (the result has size 0 x 0),
// the function also returns nullptr and sets *new_n = 0, *new_m = 0.
// Algorithm: O(N * M) time and O(N + M) extra space (excluding the result matrix).
// The input matrix must not be modified.

int** compress_matrix(int** matrix, int n, int m, int* new_n, int* new_m);
