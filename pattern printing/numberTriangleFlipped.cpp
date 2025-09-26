#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter a rows: ";
    cin>>n;
        // method -1
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n-i;j++){
    //         cout<<" ";
    //     }
    //     for(int k=1;k<=i;k++){
    //         cout<<k;
    //     }
    //     cout<<endl;
    // }

    // method-2 pr yeh har time kam nahi karega

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if((i+j)>=n+1) cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}