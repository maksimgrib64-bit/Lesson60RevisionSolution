#pragma once

#include <iostream>
#include <string>
#include "logic.h"
using namespace std;

void print_line();
string convert(int** matrix, int n, int m);
void print_test(int** matrix, int n, int m, double expected, string test_name);
