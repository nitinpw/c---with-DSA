#include<iostream>
using namespace std;

int main(){
    // cout<<sizeof(int);
    // cout<<sizeof(char);
    // cout<<sizeof(float);
    // cout<<sizeof(long);
    // cout<<sizeof(double);

    int x ;
    cout<<&x; // 0x61ff0c
    cout<<x; // 1% garbage value

    char y = 'n';
    cout<<y;
}