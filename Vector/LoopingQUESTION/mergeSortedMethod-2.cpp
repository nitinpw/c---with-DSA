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
    int n = arr1.size();
    int m = arr2.size();

    vector<int> arr3(m+n);
    int i = n-1;
    int j = m-1;
    int k = m + n -1;

    while (i >= 0 && j >= 0) {
        if (arr1[i] > arr2[j]) {
            arr3[k] = arr1[i];
            i--;
        } else {
            arr3[k] = arr2[j];
            j--;
        }
        k--;
    }
    
        while (i >= 0) {
        arr3[k] = arr1[i];
        i--;
        k--;
    }

        while (j >= 0) {
        arr3[k] = arr2[j];
        j--;
        k--;
    }
    
    
    return arr3;
}

int main(){
    vector<int>arr1 ;
    int n1;
    cout<<"Enter the 1st size of element: ";
    cin>>n1;
    cout<<"Enter the Element number: ";
    for(int i=0;i<n1;i++){
        int q;
        cin>>q;
        arr1.push_back(q);
    }

    vector<int>arr2 ;
    int n2;
    cout<<"Enter the 2nd size of element: ";
    cin>>n2;
    cout<<"Enter the Element number: ";
    for(int i=0;i<n2;i++){
        int q;
        cin>>q;
        arr2.push_back(q);
    }
    display(arr1);
    display(arr2);

    vector<int> v = merge(arr1, arr2);

    display(v);
    
    return 0;
}