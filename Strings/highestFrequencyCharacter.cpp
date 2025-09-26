#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    // string s = "nitin";
    // int max = 0;
    // for(int i=0;i<s.length();i++){
    //     int count = 1;
    //     char ch = s[i];
    //     for(int j=i+1;j<s.length();j++){
    //         if(ch == s[j]) count++;
    //     }
    //     if(max<count) max = count;
    // }

    // for(int i=0;i<s.length();i++){
    //     int count = 1;
    //     char ch = s[i];
    //     for(int j=i+1;j<s.length();j++){
    //         if(ch == s[j]) count++;
    //     }
    //     if(count == max) {
    //         cout<<ch<<" "<<max<<endl;
    //     }
    // }

    string s = "leetcode";
    vector<int> v(26);
    for(int i=0;i<s.length();i++){
        char ch = s[i];
        int ascii = (int)ch;
        v[ascii-97]++;
    }
    int max = 0;
    for(int i=0;i<26;i++){
        if(v[i]>max) max = v[i];
    }

    for(int i=0;i<26;i++){
        if(v[i] == max){
            int ascii = i+97;
            char ch = (char)ascii;
            cout<<ch<<" "<<max<<endl;
        }
    }
}