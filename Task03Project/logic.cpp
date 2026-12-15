#include "logic.h"

int count_rows_with_more_positive_values(int** matrix, int n, int m) {
    if (matrix == nullptr || n <= 1 || m <= 1) {
        return -1;
    }

    for (int i = 0; i < n; ++i) {
        if (matrix[i] == nullptr) {
            return -1;
        }
    }

    int matching_rows = 0;

    for (int i = 0; i < n; ++i) {
        int positive_count = 0;

        for (int j = 0; j < m; ++j) {
            if (matrix[i][j] > 0) {
                ++positive_count;
            }
        }

        if (positive_count > m - positive_count) {
            ++matching_rows;
        }
    }

    return matching_rows;
}