#include<iostream>
using namespace std;
void swap(int a, int b){
    int temp = a ;
    a = b;
    b = temp;
    return;
}

int main(){
    int a,b;
    // int temp;
    cin>>a>>b;
    // temp = a;
    // a = b;
    // b = temp;
    // cout<<a<<" "<<b;

    swap(a,b);
    cout<<a<<" "<<b;
}