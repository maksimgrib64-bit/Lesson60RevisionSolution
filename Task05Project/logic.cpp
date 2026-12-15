#include "logic.h"

void get_last_local_minimum(int** matrix, int n, int m, int* i, int* j) {
    if (i == nullptr || j == nullptr) {
        return;
    }

    *i = -1;
    *j = -1;

    if (matrix == nullptr || n <= 1 || m <= 1) {       
        return;
    }

    for (int row = 0; row < n; ++row) {
        if (matrix[row] == nullptr) {            
            return;
        }
    }

    *i = 0;
    *j = 0;

    for (int row = 0; row < n; ++row) {
        for (int col = 0; col < m; ++col) {
            int current = matrix[row][col];

            bool has_smaller_or_equal_neighbor =
                (row > 0 && current >= matrix[row - 1][col]) ||
                (row < n - 1 && current >= matrix[row + 1][col]) ||
                (col > 0 && current >= matrix[row][col - 1]) ||
                (col < m - 1 && current >= matrix[row][col + 1]);

            if (!has_smaller_or_equal_neighbor) {
                *i = row + 1;
                *j = col + 1;
            }
        }
    }
}