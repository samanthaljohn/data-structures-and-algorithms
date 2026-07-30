#include <iostream> //input output stream!
#include <sstream> //string stream!
#include <string>
#include <fstream> //file stream!

using namespace std;

int main(int argc, char* argv[]) {

    //initiating file stream variables
    ifstream inputFile;
    ofstream outputFile;
    //initiating variable to store filename!!
    string input_file = argv[1];
    //open files
    inputFile.open(input_file);

    //check to make sure that we successfully opened the files
    if (!inputFile) {
        return 0;
    }

    //creating string variable to store the longest string and one to hold the line temporarily
    string data;
    string longest = "";
    int largest_count = 0;

    //iterating through and counting words
    while (getline(inputFile, data)) {
        istringstream iss(data);
        string word;
        //count variable
        int count = 0;
        //loop to count the words!
        while (iss >> word) {
            count++;
        }
        if (count > largest_count) {
            largest_count = count;
            longest = data;
        }
    }

    //print the longest one to the output file
    cout << longest << endl;

    //close files
    inputFile.close();
}