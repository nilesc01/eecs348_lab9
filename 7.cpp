/*Implement a function that accepts a matrix, a row index, a column index, 
and a new value. If both indices are valid (with indexing starting at 0), 
update the element at the specified position and display the resulting matrix.*/

#include <iostream>
#include <vector>
#include <sstream>
#include <iomanip>
using namespace std;

// Function to update a matrix element
void updateElement(vector<vector<int>>& matrix, int row, int col, int newValue) {
    int numRows = matrix.size();
    int numCols = (numRows > 0) ? matrix[0].size() : 0;

    if (row < 0 || col < 0 || row >= numRows || col >= numCols) {
        cerr << "Error: Invalid row or column index." << endl;
        return;
    }

    matrix[row][col] = newValue;

    cout << "\nMatrix after updating element at (" << row << ", " << col << "):\n";
    for (const auto& r : matrix) {
        for (int val : r)
            cout << setw(5) << val;
        cout << endl;
    }
}

int main() {
    vector<vector<int>> matrix;
    string line;

    cout << "Enter the matrix (one row per line, empty line to finish):\n";
    while (getline(cin, line)) {
        if (line.empty()) break;  // empty line ends input
        stringstream ss(line);
        vector<int> row;
        int val;
        while (ss >> val)
            row.push_back(val);
        if (!row.empty())
            matrix.push_back(row);
    }

    if (matrix.empty()) {
        cerr << "No matrix data entered." << endl;
        return 1;
    }

    // Check all rows have the same number of columns
    size_t cols = matrix[0].size();
    for (const auto& r : matrix) {
        if (r.size() != cols) {
            cerr << "Error: rows must be same length." << endl;
            return 1;
        }
    }

    int row, col, newVal;
    cout << "Enter row index, column index, and new value: ";
    cin >> row >> col >> newVal;

    updateElement(matrix, row, col, newVal);

    return 0;
}
