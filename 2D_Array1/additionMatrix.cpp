#include<iostream>
using namespace std;

int main(){
    int a[2][3] = {2,3,4,5,6,7};
    int b[2][3] = {8,7,6,5,4,3};

    //method -3
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            b[i][j] += a[i][j];
        }
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
           cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }


    // int c[2][3];

    // for(int i=0;i<2;i++){
    //     for(int j=0;j<3;j++){
    //         c[i][j] = a[i][j] + b[i][j];
    //     }
    // }

    // for(int i=0;i<2;i++){
    //     for(int j=0;j<3;j++){
    //        cout<<c[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

            //method - 2
//      for(int i=0;i<2;i++){
//         for(int j=0;j<3;j++){
//            cout<<a[i][j] + b[i][j]<<" ";
//         }
//         cout<<endl;
//     }
}