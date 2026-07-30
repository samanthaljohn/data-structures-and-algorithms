#include <iostream>
#include <vector>
#include <string>

using namespace std;

void sort(string& a, string& b, string& c) {
    vector<string*> string_list = {&a, &b, &c};
    for (int i = 0; i < string_list.size(); i++) {
        for (int j = 0; j < string_list.size() - i - 1; j++) {
            if (*string_list[j] > *string_list[j + 1]) {
                swap(*string_list[j], *string_list[j + 1]);
            }
        }
    }
}

int main(int argc, char const* argv[]) {
    if (argc < 4) {
        cerr << "Usage: " << argv[0] << " a b c" << endl;
        return 1;
    }

    string a = argv[1];
    string b = argv[2];
    string c = argv[3];

    sort(a, b, c);

    cout << a << ' ' << b << ' ' << c << endl;

    return 0;
}
