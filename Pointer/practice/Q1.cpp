#include<iostream>
using namespace std;
void func(int n, int* ptr1, int* ptr2){
    *ptr2 = n%10; // lastDigit;
    while(n>9){
        n/10;
    }
    *ptr1 = n;
    return;
}

int main(){
    int n;
    cin>>n;
    int firstDigit, secondDigit;
    int* ptr1 = &firstDigit;
    int* ptr2 = &secondDigit;
    func(n, ptr1, ptr2);
    cout<<firstDigit<<" "<<secondDigit;
}