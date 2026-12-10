#include "functions.h"
#include <iostream>
#include <fstream>
#include <algorithm>

using namespace std;

bool isEven(int x) {
    return x % 2 == 0;
}

vector<int> readFromFile(string filename) {
    vector<int> vec;
    ifstream file(filename);
    int num;
    while (file >> num) {
        vec.push_back(num);
    }
    file.close();
    return vec;
}

void printVector(const vector<int>& vec) {
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }
    cout << endl;
}

void task1(const vector<int>& vec, int n) {
    int cnt = count(vec.begin(), vec.end(), n);
    cout << "Chislo " << n << " vstrechaetsya raz: " << cnt << endl;
    cout << "Pozicii: ";
    auto it = find(vec.begin(), vec.end(), n);
    while (it != vec.end()) {
        cout << (it - vec.begin()) << " ";
        it = find(it + 1, vec.end(), n);
    }
    cout << endl;
}

void task2(const vector<int>& vec) {
    int evenCount = count_if(vec.begin(), vec.end(), isEven);
    int oddCount = vec.size() - evenCount;
    cout << "Kolichestvo chetnyh: " << evenCount << endl;
    cout << "Nomera chetnyh: ";
    auto it = find_if(vec.begin(), vec.end(), isEven);
    while (it != vec.end()) {
        cout << (it - vec.begin()) << " ";
        it = find_if(it + 1, vec.end(), isEven);
    }
    cout << endl;

    int sum = 0;
    if (evenCount > oddCount) {
        for (int i = 0; i < vec.size(); i++) {
            if (isEven(vec[i])) {
                sum += vec[i];
            }
        }
        cout << "Summa chetnyh elementov: " << sum << endl;
    }
    else {
        for (int i = 0; i < vec.size(); i++) {
            sum += vec[i];
        }
        cout << "Summa vseh elementov: " << sum << endl;
    }
}

void task3(vector<int> vec) {
    cout << "Ishodnyy vektor: ";
    printVector(vec);
    sort(vec.begin(), vec.end());
    cout << "Otsortirovannyy vektor: ";
    printVector(vec);
}

void task4(vector<int>& vec) {
    if (vec.size() >= 2) {
        swap(vec.front(), vec.back());
    }
    cout << "Posle perestanovki pervogo i poslednego: ";
    printVector(vec);
}
