#include <iostream>
#include <vector>
using namespace std;

void printMatrix(const vector<vector<int>> &mat) {
    for (auto &row : mat) {
        for (auto &val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
}

int main() {
    int rows, cols;
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    vector<vector<int>> A(rows, vector<int>(cols));
    vector<vector<int>> B(rows, vector<int>(cols));

    cout << "Enter matrix A elements:\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> A[i][j];

    cout << "Enter matrix B elements:\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> B[i][j];

    vector<vector<int>> sum(rows, vector<int>(cols));
    vector<vector<int>> diff(rows, vector<int>(cols));

    // Addition and Subtraction
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            sum[i][j] = A[i][j] + B[i][j];
            diff[i][j] = A[i][j] - B[i][j];
        }

    cout << "\nSum of matrices:\n";
    printMatrix(sum);

    cout << "\nDifference of matrices:\n";
    printMatrix(diff);

    // Multiplication
    vector<vector<int>> prod(rows, vector<int>(cols, 0));
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            for (int k = 0; k < cols; k++)
                prod[i][j] += A[i][k] * B[k][j];

    cout << "\nProduct of matrices:\n";
    printMatrix(prod);

    return 0;
}
