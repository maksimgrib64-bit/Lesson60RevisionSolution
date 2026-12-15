#pragma once

#include <iostream>
#include <string>
#include <vector>
#include "logic.h"
using namespace std;

void print_line();
string convert(int** matrix, int n, int m);
void print_test(int** matrix, int n, int m,
	const vector<vector<int>>& expected, string test_name,
	bool expect_invalid = false);
