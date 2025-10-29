/*Implement a function to calculate and display the sum of the main and 
secondary diagonal elements of a matrix.*/

#include <iostream>
#include <vector>
using namespace std;

void diagonalSums(const vector<vector<int>>& matrix) {
    int n = matrix.size();
    if (n == 0 || matrix[0].size() != n) {
        cerr << "Error: matrix must be square." << endl;
        return;
    }

    int mainSum = 0, secondarySum = 0;

    for (int i = 0; i < n; ++i) {
        mainSum += matrix[i][i];           // main diagonal
        secondarySum += matrix[i][n - i - 1]; // secondary diagonal
    }

    cout << "\nSum of main diagonal elements: " << mainSum << endl;
    cout << "Sum of secondary diagonal elements: " << secondarySum << endl;
}

int main() {
    int N;
    cout << "Enter matrix size: ";
    cin >> N;

    vector<vector<int>> matrix(N, vector<int>(N));

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            cin >> matrix[i][j];

    diagonalSums(matrix);
    return 0;
}
