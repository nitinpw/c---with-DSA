#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> v;
    v.push_back(9);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.push_back(2);
    v.push_back(7);
    int x = 2;
    int idx = -1;
    // forward loop
    // for(int i=0;i<v.size();i++){
    //     if(v[i] == x) idx = i;
    // }
    // cout<<idx;

    for(int i=v.size()-1;i>=0;i--){
        if(v[i] == x) {
            idx = i;
            break;
        }
    }
    cout<<idx;
}