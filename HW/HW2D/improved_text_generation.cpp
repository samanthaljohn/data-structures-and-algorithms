#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_map>

using namespace std;

/**
 * @brief Creates a map from an istream
 *
 * @param input An input stream
 *
 * @return Map from file
 *
 */
unordered_map<string, vector<string>> mapper(istream& input){
    unordered_map<string, vector<string>> map;
    string prev = "";
    string curr;

    while (input >> curr) {
        map[prev].push_back(curr);
        prev = curr;
    }

    return map;
}

/**
     *@brief generates random text based on a map.
     *
     *@param map An unordered map.
     *@param startingWord The word to begin.
     *@param words The number of words to generate
     *@param output The output stream type
     *
     *@return void
     *
*/
void generate_text(unordered_map<string, vector<string>> map, string startingWord, int words, ostream& output) {
    string prev = startingWord;
    vector<string> bucket;

    for (int i  = 0; i < words; i++) {
        auto itr = map.find(prev);
        if (itr != map.end()) {
            bucket = itr->second;
        }
        else{break;}
        string next = bucket[rand() % bucket.size()]; //assign random element from the list to "bucket"

        output << next << " ";
        prev = next;
    }
}

//implemented taking the starting word from the command line
int main(int argc, char* argv[]) {
    string file = argv[1];
    string startingWord = argv[2];
    int num = stoi(argv[3]);

    ifstream input;
    input.open(file);
    unordered_map<string, vector<string>> map = mapper(input);
    generate_text(map, startingWord, num, cout);
}