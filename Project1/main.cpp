#include "util.h"
#include "logic.h"
int main() {
	int n, m;
	do {
		system("cls");
		cout << "Input size:";
		cin >> n >> m;
	} while (n <= 1 or m <= 1);

	int** matrix = new int* [n];
	for (int i = 0; i < n; i++) {
		matrix[i] = new int[m] {};
	}
	init_random(matrix, n, m, -20, 20);
	print("Matrix:\n");
	print(convert(matrix, n, m));
	double avg = calculate_arithmetical_mean_of_nonzero_elements(matrix, n, m);
		for (int i = 0; i < n; i++) {
			delete[] matrix[i] = new int[i] {};
		}
	delete[];

	return 0;
}