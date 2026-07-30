#include <iostream>
#include <string>

using namespace std;

//a helper function that takes an operation, and two integers, performs the operation, and prints the result
void calculate(string operation, int l_operand_int, int r_operand_int) {
    if (operation == "add") {
        cout << l_operand_int + r_operand_int << endl;
    }
    else if (operation == "subtract"){
        cout << l_operand_int - r_operand_int << endl;
    }
    else if (operation == "multiply") {
        cout << l_operand_int * r_operand_int << endl;
    }
    else if (operation == "divide") {
        cout << l_operand_int / r_operand_int << endl;
    }
    else if (operation == "mod") {
        cout << l_operand_int % r_operand_int << endl;
    }
}


int main() {
    //make the variables to hold inputs
    string operation;
    string l_operand;
    string r_operand;

    //a loop to keep our program running: checking for a valid operation, getting two operands, returning the inputted equation
    while (true) {
        //prompt user for an operation
        cout << "operation: ";
        getline(cin, operation);
        //check to see if user ended program
        if (operation.empty()) {
            return 0;
        }
        //check validity of operation in a mini loop :)
        while (operation != "add" &&
            operation != "subtract" &&
            operation != "multiply" &&
            operation != "divide" &&
            operation != "mod") {
            //if it isn't... try again
            cout << operation << " isn't a valid operation" << endl;
            cout << "operation: ";
            getline(cin, operation);
            //check again
            if (operation.empty()) {
                return 0;
            }
        }

        //prompt for an operand
        cout << "left operand: ";
        getline(cin,l_operand);
        //convert to an int
        int l_operand_int = stoi(l_operand);

        //and another
        cout << "right operand: ";
        getline(cin, r_operand);
        //convert to an int
        int r_operand_int = stoi(r_operand);

        //calculate based on operation and operands, return the equation
        calculate(operation, l_operand_int, r_operand_int);
    }
}