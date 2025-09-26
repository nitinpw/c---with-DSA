#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter a row: ";
    cin>>n;
    int k =1;
    // METHOD:1

    // for(int i=1;i<=n;i++){
    //     if(i%2!=0) k = 1;
    //     else k = 0;
    //     for(int j=1;j<=i;j++){
    //         cout<<k;
    //         if(k==1) k=0;
    //         else k=1;
    //     }
    //     cout<<endl;
    // }

    // METHOD:2

    for(int i=1;i<=n;i++){
        cout<<i<<endl;
        for(int j=1;j<=i;j++){
            // if((i+j)%2==0) cout<<"1";
            // else cout<<"0";
            cout<<j<<endl;
        }
        cout<<endl;
    }
}