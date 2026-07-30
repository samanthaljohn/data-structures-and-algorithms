#include <iostream>
#include <string>
#include <queue>
#include "input.h" //include our headerfile

using namespace std;

int main(int argc, char const* argv[]) {
    priority_queue<string> names;
    while (true) {
        string operation;
        bool to_do = input("What do you want to do? ", operation);
        if (!to_do) { //if no operation, end loop
           break;
        }
        else if (to_do && (operation != "add" && operation != "take")) { // check if operation is valid
            cout << operation << " isn't a valid operation" << endl;
        }
        else {
            if (operation == "add") { //add name
                string name;
                string priority;

                bool prompt_name = input("Name: ", name);
                bool prompt_priority = input("Priority: ", priority);

                if (stoi(priority) < 10) { //if less than 10, pad with 1
                    names.push("0"+ priority + " - " + name);
                }
                else {
                    names.push(priority + " - " + name);
                }

            }
            else {
                if (names.empty()) { //print and take name
                    cout << "There are no more people in line" << endl;
                }
                else {
                    cout << names.top() << endl;
                    names.pop();
                }
            }
        }
    }
    return 0;
}