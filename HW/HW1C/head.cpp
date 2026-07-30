#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>


using namespace std;

bool isFileOpen(string fileName) {
    //write helper function to check if the file is open
    return true;
}

int main(int argc, char const* argv[]) {
    //test how many arguments there are:
    // no arguments - print 10 lines from standard input
    if (argc == 1) {
        //variable to keep track of the lines:
        int line_num = 0;
        //the line we are pulling from the standard input
        string line;
        //loop to keep getting lines until we have gotten 10
        while (line_num < 10 and getline(cin, line)) {
            cout << line << endl;
            line_num++;
        }
    }
    //1 argument (number of lines) read n lines from standard input
    if (argc == 2) {
        //check if it is a number or a string
        if (isdigit(argv[1][1])) { //skipping the first because it should be an -
            //number of lines! we need to print that many lines from the standard input
            int line_num = 0;
            //the line we are pulling from the standard input
            string line;
            //loop to keep getting lines until we have gotten 10
            while (getline(cin, line)) {
                // only print the lines we want
                if (line_num < abs(stoi(argv[1]))) {
                    cout << line << endl;
                }
                //increment our counter
                line_num++;
            }
        }
        //if it is not a number, then lets treat it as a string/filename
        else { //1 argument (file name) read the first 10 lines or until there isnt any lines left
            string fileName = argv[1];
            //initiate and open the file
            ifstream inputFile;
            inputFile.open(fileName);

            //print the first 10 lines (or as many as the file has) of the input file to the terminal
            int line_number = 0;
            string line;
            //print the first ten lines, OR until there are no more lines to print
            while (getline(inputFile, line)) {
                // only print the lines we want
                if (line_number < 10) {
                    cout << line << endl;
                }
                //increment our counter
                line_number++;
            }
        }
    }
        //2 arguments: read n lines from input file
    if (argc == 3) {
        //get the number of lines and the filename
        int n = abs(stoi(argv[1]));
        string fileName = argv[2];
        //initiate and open the file
        ifstream inputFile;
        inputFile.open(fileName);
        //current line number / line
        int line_number = 0;
        string line;
        //read from file n number of lines
        while (line_number < n and getline(inputFile, line)) {
            cout << line << endl;
            line_number++;
        }
    }
        return 0;
}