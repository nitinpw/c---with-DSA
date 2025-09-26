#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    for(int a=1;a<=2*n-1;a++){
        cout<<a;
    }
    cout<<endl;
    int m = n-1;
    int nsp =1;
    for(int i=1;i<=m;i++){
        int o = 1;
        for(int j=1;j<=m+1-i;j++){
            cout<<o;
            o++;
        }
        for(int k=1;k<=nsp;k++){
            cout<<" ";
        }
        nsp+=2;
        for(int j=1;j<=m+1-i;j++){
            cout<<o;
            o++;
        }
        cout<<endl;
    }
}