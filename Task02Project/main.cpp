#include <iostream>
#include "logic.h"

using namespace std;

int main() {
    int n = 0;
    cout << "Input size N: ";
    cin >> n;

    int** matrix = create_matrix(n);

    if (matrix != nullptr) {
        cout << "Input matrix elements:\n";
        fill_matrix(matrix, n);
        cout << "\nMatrix:\n";
        print_matrix(matrix, n);
    }

    int result = sum_main_and_second_diagonales_elements(matrix, n);
    cout << "\nResult: " << result << '\n';

    delete_matrix(matrix, n);

    return 0;
}