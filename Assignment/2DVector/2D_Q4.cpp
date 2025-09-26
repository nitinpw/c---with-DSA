#include <iostream>
using namespace std;

void displayMiddleRowAndColumn(int** matrix, int size) {
    int middleIndex = size / 2;

    // Display middle row
    cout << "Middle row: ";
    for (int i = 0; i < size; ++i) {
        cout << matrix[middleIndex][i] << " ";
    }
    cout << endl;

    // Display middle column
    cout << "Middle column: ";
    for (int i = 0; i < size; ++i) {
        cout << matrix[i][middleIndex] << " ";
    }
    cout << endl;
}

int main() {
    int size = 5; // Example size
    int** matrix = new int*[size];
    for (int i = 0; i < size; ++i) {
        matrix[i] = new int[size];
        for (int j = 0; j < size; ++j) {
            matrix[i][j] = i * size + j + 1; // Example initialization
        }
    }

    displayMiddleRowAndColumn(matrix, size);

    // Clean up dynamically allocated memory
    for (int i = 0; i < size; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}