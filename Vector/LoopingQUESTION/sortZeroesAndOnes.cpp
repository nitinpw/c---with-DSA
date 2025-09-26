#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void sort1(vector<int>& v){
    int n = v.size();
    int noo = 0;
    int noz = 0;
    for(int i=0;i<n;i++){
        if(v[i] == 0) noz++;
        else noo++;
    }
    for(int i=0;i<n;i++){
        if(i<noz) v[i] = 0;
        else v[i] = 1 ;
    }
}

int main(){
    vector<int> v;
    int n;
    cout<<"Enter the elements numbers: ";
    cin>>n;

    cout<<"Enter the number of elements: ";
    for(int i=0;i<=n-1;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    display(v);

    sort1(v);
    display(v);
}