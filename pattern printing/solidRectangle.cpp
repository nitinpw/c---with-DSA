#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"No of rows: ";
    cin>>row;
    int columns;
    cout<<"No of columns: ";
    cin>>columns;

    for(int i=1; i<=row;i++){
        for(int j=1;j<=columns;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}