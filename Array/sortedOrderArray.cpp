#include<iostream>
using namespace std;


int main(){
    int array [] = {2,4,3,5,1};
    int arr[5];
    for(int i=1;i<5;i++){
        if(array[i] >=array[i-1]){
            arr[i] = array[i-1];
        } else arr[i] = array[i];
    }
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}