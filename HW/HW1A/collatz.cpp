#include <iostream>

using namespace std;

int main(int argc, char *argv[]) {
    //make a variable to keep track of what our current number is
    int current = stoi(argv[1]);
    //print the starting value
    cout << current << endl;
    //run a for while that will iterate until our number is 1,
    //in which case it sets the current vale to 0
    //ending the loop!
    while (current >= 1) {
        //break case
        if (current == 1) {
            current = 0;
        }
        //test if it is even, if it is, print the number divided by 2
        else if (current % 2 == 0) {
            current /= 2;
            cout << current << endl;
        }
        //if it isnt even... its odd
        else{
            current = (current*3) + 1;
            cout << current << endl;
        }
    }
}