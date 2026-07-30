//
// Created by User on 10/24/2025.
#include <vector>
#include <iostream>

#include "merge.h"

using namespace std;

int main() {
    vector<int> v = {3, 6, 8, 1, 9, 10};
    sort(v);

    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << endl;
    }
}