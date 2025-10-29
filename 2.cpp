/*Implement a function that adds two matrices 
(you can use vector, i.e., the dynamic array, to store the matrix) 
and displays the resulting matrix.*/

#include <iostream>
#include <vector>
#include <sstream>
#include <iomanip>
using namespace std;

void addMatrices(const vector<vector<int>>& A, const vector<vector<int>>& B) {
    int n = A.size();
    vector<vector<int>> result(n, vector<int>(n));

    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            result[i][j] = A[i][j] + B[i][j];

    cout << "\nResulting Matrix (A + B):\n";
    for (const auto& row : result) {
        for (int val : row)
            cout << setw(5) << val;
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

    cout << "Enter elements of the second matrix (same format):\n";
    while (getline(cin, line) && !line.empty()) {
        tempRow.clear();
        stringstream ss(line);
        int num;
        while (ss >> num)
            tempRow.push_back(num);
        B.push_back(tempRow);
    }

    // Check dimensions
    if (A.size() != B.size() || (A.size() > 0 && A[0].size() != B[0].size())) {
        cerr << "Error: matrices must have the same dimensions." << endl;
        return 1;
    }

    addMatrices(A, B);
    return 0;
}
