#include "logic.h"
#include <iostream>
#include <iomanip>

using namespace std;

int** create_matrix(int n) {
    if (n <= 1) {
        return nullptr;
    }

    int** matrix = new int* [n];
    for (int i = 0; i < n; ++i) {
        matrix[i] = new int[n] {};
    }
    return matrix;
}

void fill_matrix(int** matrix, int n) {
    if (matrix == nullptr || n <= 1) {
        return;
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> matrix[i][j];
        }
    }
}

void print_matrix(int** matrix, int n) {
    if (matrix == nullptr || n <= 1) {
        return;
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << setw(5) << matrix[i][j];
        }
        cout << '\n';
    }
}

void delete_matrix(int** matrix, int n) {
    if (matrix == nullptr) {
        return;
    }

    for (int i = 0; i < n; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int sum_main_and_second_diagonales_elements(int** matrix, int n) {
    if (matrix == nullptr || n <= 1) {
        return -1;
    }

    for (int i = 0; i < n; ++i) {
        if (matrix[i] == nullptr) {
            return -1;
        }
    }

    int sum = 0;

    for (int i = 0; i < n; ++i) {
        sum += matrix[i][i];
        sum += matrix[i][n - 1 - i];
    }

    if (n % 2 != 0) {
        sum -= matrix[n / 2][n / 2];
    }

    return sum;
}