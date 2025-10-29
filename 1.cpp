/*Implement a function to load matrix data from a user-specified file 
(you can use fstream/ifstream). The first line of the file should contain an integer N 
indicating the size of the matrices, followed by two N × N matrices. 
After reading the file, print the matrices with proper formatting, such as aligned columns. 
Note that N can be any valid positive integer. */

#include <iostream>
#include <fstream>
#include <iomanip>
#include <vector>
using namespace std;

void loadMatricesFromFile() {
    string filename;
    cout << "Enter filename: ";
    cin >> filename;

    ifstream file(filename);
    if (!file) {
        cerr << "Error: cannot open file '" << filename << "'." << endl;
        return;
    }

    int N;
    file >> N; // matrix size
    if (!file || N <= 0) {
        cerr << "Error: invalid matrix size." << endl;
        return;
    }

    // Store all matrices in a vector
    vector<vector<vector<int>>> matrices;
    vector<int> temp(N * N);
    while (true) {
        for (int i = 0; i < N * N; ++i) {
            if (!(file >> temp[i])) {
                // Stop if not enough numbers remain
                if (i == 0) break;
                cerr << "Warning: incomplete matrix at end of file ignored." << endl;
                break;
            }
        }
        if (file.eof() && file.fail()) break;
        if (file) {
            vector<vector<int>> matrix(N, vector<int>(N));
            int index = 0;
            for (int i = 0; i < N; ++i)
                for (int j = 0; j < N; ++j)
                    matrix[i][j] = temp[index++];
            matrices.push_back(matrix);
        } else break;
    }

    file.close();

    if (matrices.empty()) {
        cerr << "No valid matrices found." << endl;
        return;
    }

    // Print matrices with formatting
    for (size_t k = 0; k < matrices.size(); ++k) {
        cout << "\nMatrix " << k + 1 << ":\n";
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < N; ++j)
                cout << setw(5) << matrices[k][i][j];
            cout << endl;
        }
    }
}

int main() {
    loadMatricesFromFile();
    return 0;
}
