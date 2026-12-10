#include <iostream>
#include <vector>
#include "functions.h"

using namespace std;

int main() {
    vector<int> numbers = readFromFile("input.txt");

    if (numbers.empty()) {
        cout << "Fayl pustoy ili ne nayden!" << endl;
        return 1;
    }

    int n;
    cout << "Vvedite n: ";
    cin >> n;

    task1(numbers, n);
    task2(numbers);
    task3(numbers);
    task4(numbers);

    return 0;
}
