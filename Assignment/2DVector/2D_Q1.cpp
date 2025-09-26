#include<iostream>
#include<vector>
using namespace std;

int main(){
    // q-1.1

    // int m = 5;
    // vector< vector<int>>v;
    // for(int i=0;i<m;i++){
    //     vector<int>a(m, 10);
    //     v.push_back(a);
    // }
    // for(int i=0;i<m;i++){
    //     for(int j=0;j<m;j++){
    //         cout<<v[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    // q-1.2

    int m;
    cout<<"Enter the row size: ";
    cin>>m;
    int n;
    cout<<"Enter the cols size: ";
    cin>>n;

    vector< vector<int>> v1;
    for(int i=0;i<m;i++){
        vector<int>a(n);
        v1.push_back(a);
        for(int j=0;j<n;j++){
            int q;
            cin>>q;
            a.push_back(q);
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cout<<v1[i][j]<<" ";
        }
        cout<<endl;
    }

    // vector<vector<int>> v2;
    // for(int i=0;i<m;i++){
    //     vector<int>b(n);
    //     v1.push_back(b);
    // }
}

