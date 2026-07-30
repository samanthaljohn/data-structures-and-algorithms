#include <iostream>

using namespace std;

int main(int argc, char *argv[]) {

    if (argc < 3) {
        cout << "prod requires 2 arguments" << endl;
        return 1;
    }

    double num1 = stod(argv[1]);
    double num2 = stod(argv[2]);

    double prod = num1 * num2;

    cout << num1 << " * " << num2 << " = " << prod << endl;

}