#include<iostream>
#include<vector>
using namespace std;

int main(){
    int m, n;

    cout << "Enter the number of rows: ";
    cin >> m;
    cout << "Enter the number of columns: ";
    cin >> n;

    vector<vector<int>> matrix;
    
    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < m; ++i) {
        vector<int>a(n);
        matrix.push_back(a);
        for (int j = 0; j < n; ++j) {
            cin >> matrix[i][j];
        }
    }
    int largest = 1;
     for(int i=m-1;i>=0;i--){
        for(int j=n-1;j>=0;j--){
            if(largest < matrix[i][j]){
                largest = matrix[i][j];
            }
        }
    }
     cout<<largest;

}