#include <iostream>
#include <vector>
#include <stack>

using namespace std;

void generateChiasm(vector<string> L) {
    stack<string> S;
    while (L.size() > 0) {
        cout << L[0] << endl;
        S.push(L[0]);
        L.erase(0);
    }
    while (!S.empty()) {
        cout << S.top() << endl;
        S.pop();
    }
}

