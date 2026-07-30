#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int main(int argc, char const* argv[]) {
    string line;
    vector<string> lines;
    // we need to see if there is a filename given
    if (argc == 1) {
        //if we only have one argument then read from standard input
        while (getline(cin, line)) {
            if (find(lines.begin(), lines.end(), line) == lines.end()) {
                cout << line << endl;
                lines.push_back(line);
            }
            if (line.empty()) {
                return 0;
            }
        }
    }
    else {
        ifstream inputfile;
        inputfile.open(argv[1]);
        //check if file is open
        if (!inputfile.is_open()) {
            cout << "ERROR: No file found." << endl;
        }
        //it is oso:
        else {
            while (getline(inputfile, line)) {
                if (find(lines.begin(), lines.end(), line) == lines.end()) {
                    cout << line << endl;
                    lines.push_back(line);
                }
            }
        }
    }
    return 0;
}