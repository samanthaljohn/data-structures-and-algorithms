#include <iostream>
#include <string>
#include <fstream>

using namespace std;

string getDadJoke() {
    string dadJoke;
    cout << "Tell me a dad joke" << endl;
    getline(cin, dadJoke);

    cout << "haha. that's a really good dad joke. you said: " << dadJoke << endl;

    return dadJoke;
}

void saveDadJoke(string dadJoke){
    //save our dad joke to a file
    ofstream database;
    database.open("database.txt",ios::app); //open a new file for writing

    cout << dadJoke << endl;
    database << dadJoke << endl; //prints dad joke to file with an end of line character

    database.close();
}

int main(int argc, char* argv[]) {
    //get dad joke using helper function
    string dadJoke = getDadJoke();

    //save dad joke to file
    saveDadJoke(dadJoke);

    return 0;

    //open a file
    ifstream input;
    input.open("database.txt");
    if (!input) { // if input didnt open
        cout << "There is no database.text" << endl;
    }
    string aJoke;
    while (getline(input, aJoke)) { //if there is no line of code to read from the file, it will stop
        cout << aJoke <<endl; //prints out the lines one by one
    }
}
// string str;
// cout << "Enter a number: ";
// getline(cin, str);
//
// try {
//     double num = stod(str);
//     cout << str << " begins with a number: " << num << endl;
// }
// catch (invalid_argument e) {
//     cout << str << " is not a number." << endl;
// }
//
// for (int i = 0; i < str.length(); i++) {
//     if (!isdigit(str[i])) {
//         cout << str[i] << " is not a number." << endl;
//         return 0;
//     }
// }
// return 0;