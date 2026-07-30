#include <iostream>
#include <vector>
#include <fstream>
#include <string>

#include "Grid.h"

using namespace std;

bool find_maze_path(Grid& grid, int r, int c, int d, vector<string>& solution) {
    /**
     * @brief Recursive helper function that returns if a maze is solveable -
     * when a valid coordinate in the path is found, append it to solution vector.
     *
     * @param grid The maze grid.
     * @param r The current row.
     * @param c The current column.
     * @param l The current depth.
     * @param solution Vector that stores solution path.
     *
     * @return Bool value - whether the maze is solveable.
     */
    string current = to_string(r) + " " + to_string(c) + " " + to_string(d);
    //base cases
    if ((r < 0) || (r >= grid.height()) || (c < 0) || (c >= grid.width()) ||  (d < 0) || (d >= grid.depth())) {
        return false;
    }
    if ((r == grid.height() - 1) && (c == grid.width() - 1) && (d == grid.depth() - 1)) {
        solution.push_back(current);
        return true;
    }
    if  (grid.at(r, c, d) == 0) {
        return false;
    }
    if (grid.at(r, c, d) == 2) { //check to make sure we haven't been here before
        return false;
    }

    grid.at(r, c, d) = 2; //tell when we have already been to a node
    solution.push_back(current);

    //recursive step(s) (the six directions you can check)
    if (find_maze_path(grid, r - 1, c, d, solution) ||
            find_maze_path(grid, r, c - 1, d, solution) ||
            find_maze_path(grid, r, c, d - 1, solution) ||
            find_maze_path(grid, r + 1, c, d, solution) ||
            find_maze_path(grid, r, c + 1, d, solution) ||
            find_maze_path(grid, r, c, d + 1, solution)) {
        return true;
    }
    //if backtracking, dont put that point in solution vector
    else {
        solution.pop_back();
        return false;
    }
}

bool solveMaze(Grid& grid, vector<string>& solution) {
    /**
     * @brief Solves maze by calling recursive helper function.
     *
     * @param grid The maze grid.
     * @param solution Vector that stores solution path
     *
     * @return The bool value that find_maze_path returns.
     */
    return find_maze_path(grid, 0, 0, 0, solution);
}

int main(int argc, char* argv[]) {
    string input_file = argv[1];
    string output_file = argv[2];
    ifstream infile(input_file);
    ofstream outfile(output_file);

    //check if file is open
    if (!infile || !outfile) {
        cout << "File could not be opened." << endl;
        return 0;
    }

    //if open, solve maze, print solution path to outfile
    Grid maze;
    vector<string> solution;
    infile >> maze;

    if (!solveMaze(maze, solution)) {
        outfile << "NO SOLUTION" << endl;
        return 0;
    }

    outfile << "SOLUTION" << endl;
    for (int i = 0; i < solution.size(); i++) {
        outfile << solution[i] << endl;
    }

    //close files
    infile.close();
    outfile.close();
}