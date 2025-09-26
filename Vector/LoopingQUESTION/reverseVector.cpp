#include<iostream>
#include<vector>
using namespace std;
void dispaly (vector<int>& a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
      }
      cout<<endl;
}

int main(){
    vector<int> v;
    int n;
    cout<<"Enter The vector size: ";
    cin>>n;

    cout<<"Enter the element of vector: ";
    for(int i=0;i<=n-1;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    dispaly(v);
    // reverse

    // int i = 0;
    // int j = v.size() - 1;
    // while(i<=j){
    //     // swap v[i] and v[j]
    //     int temp = v[i];
    //     v[i] = v[j];
    //     v[j] = temp;

    //     i++;
    //     j--;

    // }
    for(int i =0,j=v.size()-1;i<=j;i++,j--){
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
    }
    dispaly(v);
}