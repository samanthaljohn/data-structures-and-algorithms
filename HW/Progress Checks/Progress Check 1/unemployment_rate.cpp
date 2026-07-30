#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>

using namespace std;

int main(int argc, char* argv[]) {
    //store the filename, state, and year
    string filename = argv[1];
    string input_state = argv[2];
    int input_year = stoi(argv[3]);

    string month;
    float unemployment_rate;

    //try to open file, and if there is no file, print a statement saying so
    ifstream infile;
    infile.open(filename);
    if (!infile.is_open()) {
        cout << "ERROR: could not open file" << endl;
        return 0;
    }

    //pull the unemployment rates from the file
    string state;
    int year;
    float total_unemployment_rate = 0;
    int count = 0;
    while (infile >> state >> year >> month >> unemployment_rate) {
        if (input_state == state && input_year == year){
            total_unemployment_rate += unemployment_rate;
            count++;
        }
    }

    //close file
    infile.close();

    //caculate the average unemployment rate
    float average = total_unemployment_rate / count;
    //print
    cout << average << endl;
}