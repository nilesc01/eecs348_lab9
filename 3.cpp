/*Implement a function that multiplies two matrices and displays the resulting matrix.*/

#include <iostream>
#include <vector>
#include <sstream>
#include <iomanip>
using namespace std;

void multiplyMatrices(const vector<vector<int>>& A, const vector<vector<int>>& B) {
    if (A.empty() || B.empty()) {
        cerr << "Error: one or both matrices are empty." << endl;
        return;
    }

    for (const auto& row : A)
        if (row.size() != A[0].size()) {
            cerr << "Error: first matrix has inconsistent row lengths." << endl;
            return;
        }
    for (const auto& row : B)
        if (row.size() != B[0].size()) {
            cerr << "Error: second matrix has inconsistent row lengths." << endl;
            return;
        }

    int rowsA = A.size();
    int colsA = A[0].size();
    int rowsB = B.size();
    int colsB = B[0].size();

    if (colsA != rowsB) {
        cerr << "Error: invalid matrix dimensions for multiplication." << endl;
        return;
    }

    vector<vector<int>> result(rowsA, vector<int>(colsB, 0));

    for (int i = 0; i < rowsA; ++i)
        for (int j = 0; j < colsB; ++j)
            for (int k = 0; k < colsA; ++k)
                result[i][j] += A[i][k] * B[k][j];

    cout << "\nResulting Matrix (A * B):\n";
    for (const auto& row : result) {
        for (int val : row)
            cout << setw(6) << val;
        cout << endl;
    }
}

int main() {
    vector<vector<int>> A, B;
    vector<int> tempRow;
    string line;

    cout << "Enter elements of the first matrix (rows separated by Enter, end with an empty line):\n";
    while (getline(cin, line) && !line.empty()) {
        tempRow.clear();
        stringstream ss(line);
        int num;
        while (ss >> num)
            tempRow.push_back(num);
        A.push_back(tempRow);
    }

    cout << "Enter elements of the second matrix:\n";
    while (getline(cin, line) && !line.empty()) {
        tempRow.clear();
        stringstream ss(line);
        int num;
        while (ss >> num)
            tempRow.push_back(num);
        B.push_back(tempRow);
    }

    multiplyMatrices(A, B);
    return 0;
}
