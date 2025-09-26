#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m;
    cout << "Enter the row size: ";
    cin >> m;
    int n;
    cout << "Enter the cols size: ";
    cin >> n;

    vector<vector<int>> v1; 

    for (int i = 0; i < m; i++) {
        vector<int> row; 
        for (int j = 0; j < n; j++) {
            int q;
            cin >> q;
            row.push_back(q); 
        }
        v1.push_back(row); 
    }

    int row1 = 0, row2 = 0, row3 = 0;

    // Calculate the sum of the first three rows
    for (int j = 0; j < n; j++) {
        row1 += v1[0][j];
    }
    if (m > 1) {
        for (int j = 0; j < n; j++) {
            row2 += v1[1][j];
        }
    }
    if (m > 2) {
        for (int j = 0; j < n; j++) {
            row3 += v1[2][j];
        }
    }

    // Determine which row has the highest sum
    if (row1 >= row2 && row1 >= row3) {
        cout << "Row 1 has the highest sum: ";
        for (int j = 0; j < n; j++) {
            cout << v1[0][j] << " ";
        }
    } else if (row2 >= row1 && row2 >= row3) {
        cout << "Row 2 has the highest sum: ";
        for (int j = 0; j < n; j++) {
            cout << v1[1][j] << " ";
        }
    } else {
        cout << "Row 3 has the highest sum: ";
        for (int j = 0; j < n; j++) {
            cout << v1[2][j] << " ";
        }
    }

    cout << endl;
    return 0;
}