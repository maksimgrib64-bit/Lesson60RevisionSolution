#include "logic.h"

int sum_elements_of_columns_with_extreme_value(int** matrix, int n, int m) {
    if (matrix == nullptr || n <= 1 || m <= 1) {
        return -1;
    }

    for (int i = 0; i < n; ++i) {
        if (matrix[i] == nullptr) {
            return -1;
        }
    }

   // O(N * M)
    int min_val = matrix[0][0];
    int max_val = matrix[0][0];

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (matrix[i][j] < min_val) {
                min_val = matrix[i][j];
            }
            if (matrix[i][j] > max_val) {
                max_val = matrix[i][j];
            }
        }
    }

   // O(N * M) и O(1)
    int total_sum = 0;

    for (int j = 0; j < m; ++j) {
        int col_sum = 0;
        bool has_extreme = false;

        for (int i = 0; i < n; ++i) {
            int val = matrix[i][j];
            col_sum += val;
            if (val == min_val || val == max_val) {
                has_extreme = true;
            }
        }

        if (has_extreme) {
            total_sum += col_sum;
        }
    }

    return total_sum;
}
