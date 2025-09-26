#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>
using namespace std;
int main(){
    string str = "raghav is a maths teacher.He is a dsa mentor as well";
    stringstream ss(str);

    string temp;
    vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    }
    
    sort(v.begin(),v.end());
    
    int maxcount = 1;
    int count = 1;
    for(int i=1;i<v.size();i++){
        if(v[i]==v[i-1]) count++;
        else count = 1;
        maxcount = max(maxcount, count);
    }
    count = 1;
    for(int i=1;i<v.size();i++){
        if(v[i]==v[i-1]) count++;
        else count = 1;
        if(maxcount == count){
            cout<<v[i]<<" "<<maxcount<<endl;;
        }
    }
}