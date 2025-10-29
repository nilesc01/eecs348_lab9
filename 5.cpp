/*Implement a function that takes a matrix and two-row indices as input 
(with indexing starting at 0). If both indices are within valid bounds, 
swap the specified rows and output the resulting matrix.*/

#include <iostream>
#include <vector>
#include <sstream>
#include <iomanip>
using namespace std;

void swapRows(vector<vector<int>>& matrix, int row1, int row2) {
    int rows = matrix.size();
    if (rows == 0 || row1 < 0 || row2 < 0 || row1 >= rows || row2 >= rows) {
        cerr << "Error: Invalid row indices." << endl;
        return;
    }

    swap(matrix[row1], matrix[row2]);

    cout << "\nMatrix after swapping row " << row1 << " and row " << row2 << ":\n";
    for (const auto& row : matrix) {
        for (int val : row)
            cout << setw(5) << val;
        cout << endl;
    }
}

int main() {
    vector<vector<int>> matrix;
    vector<int> tempRow;
    string line;

    cout << "Enter elements of the matrix (rows separated by Enter, end with an empty line):\n";
    while (getline(cin, line) && !line.empty()) {
        tempRow.clear();
        stringstream ss(line);
        int num;
        while (ss >> num)
            tempRow.push_back(num);

        if (!matrix.empty() && tempRow.size() != matrix[0].size()) {
            cerr << "Error: rows must have the same number of columns." << endl;
            return 1;
        }

        matrix.push_back(tempRow);
    }

    if (matrix.empty()) {
        cerr << "Error: empty matrix." << endl;
        return 1;
    }

    int r1, r2;
    cout << "Enter two row indices to swap (starting at 0): ";
    cin >> r1 >> r2;

    swapRows(matrix, r1, r2);
    return 0;
}
