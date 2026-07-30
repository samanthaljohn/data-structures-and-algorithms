#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main(int argc, char* argv[]) {
    //initiating file stream variables
    ifstream inputFile;
    ofstream outputFile;
    //initiating variables to store filenames!!
    string input_file = argv[1];
    string output_file = argv[2];
    //open files
    inputFile.open(input_file);
    outputFile.open(output_file);

    //check to make sure that we successfully opened the files
    if (!inputFile or !outputFile) {
        return 0;
    }

    //initiate variables that can hold the data we are trying to extract and reformat
    string firstname, lastname;
    double factor, points;
    //the files are open, read from our input file the four criteria
    //the while loop essentially says (if they are not there, then quit reading that line / the file)
    while (inputFile >> firstname >> lastname >> points >> factor){
        outputFile << lastname << ", " << firstname << ": " << (points * factor) << endl;
    }

    //close the files
    inputFile.close();
    outputFile.close();
}