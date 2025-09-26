#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i=0;i<a.size();i++){
        cout<<a[i];
    }
    cout<<endl<<" ";
}
void reversePart(int i,int j,vector<int>& v){
    while(i<=j){
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
    return ;
}

int main(){
    vector<int> v;

    int n;
    cout<<"Enter the number: ";
    cin>>n;

    cout<<"Enter the element of vector: ";
    for(int i=0;i<=n-1;i++){
        int q;
        cin>>q;
        v.push_back(q);
    } 
    reversePart(0,4,v);
    display(v);

}