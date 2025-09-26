#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number of string Elment: ";
    cin>>n;

    char str[n];
    for(int i=0;i<n;i++){
        cin>>str[i];
    }

    for(int i=0;i<n;i++){
        if(i%2==0) str[i] = 'a';
    }
    cout<<str<<endl;
}