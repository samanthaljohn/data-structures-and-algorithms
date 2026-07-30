#include <iostream>
#include <cstdlib>
using std::abs;  

using namespace std;

const double EPSILON = 0.0001;

int main(int argc, char* argv[]){

    //checks to make sure that it is greater than 0
    if (stod(argv[1]) < 0) {
        cout << "Input must be greater than 0";
        return 1;
    }

    //if it is, get the value we are trying to sqr root from the argument

    double user_input = stod(argv[1]);

    //if the value was 0 or 1, return the value, stop
    if (user_input == 0 or user_input == 1) {
        cout << user_input << " (" << user_input << ")" << endl;
        return 1;
    }

    //if the input is good, and not 1 or 0, continue
    //start with a lower bound and upper bound
    double lower_bound = 0;
    double upper_bound = user_input;
    double intermediate_value = 0;
    double intermediate_squared = 0;

    //while the square of our calculated value is more than 0.0001 from the inputted value
    //continue calculating
    while (abs(intermediate_squared - user_input) > EPSILON) {

        //calculating the halfway point between our low and high bounds
        intermediate_value = (lower_bound + upper_bound) / 2;
        //squaring it
        intermediate_squared = intermediate_value * intermediate_value;

        //updating lower and upper bounds
        if (intermediate_squared > user_input) {
            upper_bound = intermediate_value;
        }
        else if (intermediate_squared < user_input) {
            lower_bound = intermediate_value;
        }
        //print the calculated intermediate value and the square of the value
        cout << intermediate_value << " (" << intermediate_squared << ")" << endl;

    }
}