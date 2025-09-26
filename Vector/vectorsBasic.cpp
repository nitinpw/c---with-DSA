#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v; // you need not mention the capacity
    // inserting / input do not use [] 
    v.push_back(6);
    cout<<v.capacity()<<endl;
    v.push_back(1);
    cout<<v.capacity()<<endl;
    v.push_back(2);
    cout<<v.capacity()<<endl;
    v.push_back(3);
    cout<<v.capacity()<<endl;
    v.push_back(4);
    cout<<v.capacity()<<endl;
    // if you want to update / access
    // v[0] = 88;  
    // cout<<v[0];
}