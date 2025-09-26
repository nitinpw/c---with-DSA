#include <iostream>
using namespace std;

int main() {
    int m;
    cout << "Enter the number of rows: ";
    cin >> m;
    int n;
    cout << "Enter the number of columns: ";
    cin >> n;
    int arr[m][n];
    
    // Input elements into the array
    
    for (int i = 0; i <=m-1; i++) {
        for (int j = 0; j <=n-1; j++) {
            cin >> arr[i][j];
        }
    }
    // max
    int max = arr[0][0];
    int secondMax = 0;
    for(int i =0;i<m;i++){
        for(int j=1;j<n;j++){
            if(max < arr[i][j]){
                secondMax = max;
                max = arr[i][j];
            } 
        }
    }
    cout<< secondMax;
    
}