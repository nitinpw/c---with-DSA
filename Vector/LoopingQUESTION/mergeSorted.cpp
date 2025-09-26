#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

vector<int> merge(vector<int>& arr1, vector<int>& arr2 ){
    int n = arr1.size(); //4
    int m = arr2.size(); //6

    vector<int> res(m+n);
    int i = 0; // arr1
    int j = 0; //arr2
    int k = 0; // res

    while(i<=n-1 && j<=m-1){
        if(arr1[i] < arr2[j]){
            res[k] = arr1[i];
            i++;
        } 
        else {
            res[k] = arr2[j];
            j++;
        }
        k++;
    }
    // for remaining
    if(i==n){
        while(j<=m-1){
            res[k] = arr2[j];
            k++;
            j++;
        }
    }

    if(j==m){
        while(i<=n-1){
            res[k] = arr1[i];
            k++;
            j++;
        }
    }
    return res;
}

int main(){
    vector<int>arr1 ;
    int n1;
    cout<<"Enter the 1st size of element: ";
    cin>>n1;
    cout<<"Enter the Element number: ";
    for(int i=0;i<=n1-1;i++){
        int q;
        cin>>q;
        arr1.push_back(q);
    }

    vector<int>arr2 ;
    int n2;
    cout<<"Enter the 2nd size of element: ";
    cin>>n2;
    cout<<"Enter the Element number: ";
    for(int i=0;i<=n2-1;i++){
        int q;
        cin>>q;
        arr2.push_back(q);
    }
    display(arr1);
    display(arr2);

    vector<int> v = merge(arr1, arr2);

    display(v);
    
}