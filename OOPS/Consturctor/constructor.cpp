#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rno;
    float gpa;

    Student(string s, int r, float g){
        name = s;
        rno = r;
        gpa = g;

    }
};

void print(Student s){

}

int main(){
    Student s1("Nitin kumar", 76, 8.2);
    // s1.name = "Nitin Kumar";
    // s1.rno = 31;
    // s1.gps = 8.9;

    // Student s2;
    // s2.name = "Rohan kumar";
    // s2.rno = 32;
    // s2.gps = 8.6;

    cout<<s1.name;
    

    print(s1);

}