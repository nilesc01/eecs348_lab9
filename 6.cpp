/*Implement a function that takes a matrix and two-column indices as input 
(with indexing starting at 0). If both indices are within valid bounds, 
swap the specified COLUMNS and output the resulting matrix.*/

#include <iostream>
#include <vector>
#include <sstream>
#include <iomanip>
using namespace std;

void swapColumns(vector<vector<int>>& matrix, int col1, int col2) {
    int rows = matrix.size();
    if (rows == 0 || col1 < 0 || col2 < 0 || col1 >= matrix[0].size() || col2 >= matrix[0].size()) {
        cerr << "Error: invalid column indices." << endl;
        return;
    }

    for (int i = 0; i < rows; ++i)
        swap(matrix[i][col1], matrix[i][col2]);

    cout << "\nMatrix after swapping column " << col1 << " and column " << col2 << ":\n";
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

    int c1, c2;
    cout << "Enter two column indices to swap (starting at 0): ";
    cin >> c1 >> c2;

    swapColumns(matrix, c1, c2);
    return 0;
}
