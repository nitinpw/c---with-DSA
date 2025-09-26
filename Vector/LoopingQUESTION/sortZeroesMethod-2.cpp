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
    int i = 0;
    int j = n-1;
    while(i<j){
        if(v[i] == 1 && v[j] == 0){
            v[i] = 0;
            v[j] = 1;
            i++;
            j--;
        }
        if(v[i] == 0) i++;
        if(v[j] == 1) j++;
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