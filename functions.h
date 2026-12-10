#pragma once
#include <vector>
#include <string>

using namespace std;

vector<int> readFromFile(string filename);
void printVector(const vector<int>& vec);
void task1(const vector<int>& vec, int n);
void task2(const vector<int>& vec);
void task3(vector<int> vec);
void task4(vector<int>& vec);
