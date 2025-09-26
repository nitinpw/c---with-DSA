#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void reversePart(int i,int j, vector<int>& a){
    
    while(i<=j){
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
    return;
}

int main(){
    vector<int> v;
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    cout<<"Enter the Elements: ";
    for(int i=0;i<=n-1;i++){
        int q;
        cin>>q;
        v.push_back(q);
    } 
    display(v);
    int k;
    cout<<"Enter the number to rotate: ";
    cin>>k;
    if(k>n) k = k % n ;
    reversePart(0,n-k-1,v);
    display(v);
    reversePart(n-k,n-1,v);
    display(v);
    reversePart(0,n-1,v);
    display(v);
}