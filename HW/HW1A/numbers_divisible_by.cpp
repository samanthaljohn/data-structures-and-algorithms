#include <iostream>

using namespace std;

int main(int argc, char *argv[]) {
    //initializing variables to store our command line arguments
    //casting as integers
    int start = stoi(argv[1]);
    int end = stoi(argv[2]);
    int divisor = stoi(argv[3]);
    //for start < end case; ascending
    if (start < end){
        //beginning at start, while it is less than the end, incrementing by +1
        for (int i = start; i <= end; i++) {
            // if it is divisible, print!
            if (i % divisor == 0) {
                cout << i << endl;
            }
        }
    }
    //for the end < start case; descending
    else if (start > end) {
        //beginning at start, while it greater than the end, incrementing by -1
        for (int i = start; i >= end; i--) {
            //if it is divisible, print!
            if (i % divisor == 0) {
                cout << i << endl;
            }
        }
    }
}
