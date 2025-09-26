#include<iostream>
#include <map>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }
    //precomputed
    map<int,int>mpp;
    for(int i =0;i<n;i++){
        mpp[arr[i]]++;
    }

    int q;
    cin>>q;
    cout<<mpp[q]<<endl;
}