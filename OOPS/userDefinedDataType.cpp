#include<iostream>
using namespace std;
class Student{ // Student is a new data type
public:
    string name;
    int rno;
    float gpa;
};

int main(){
    Student s;
    s.name = "Nitin Kumar";
    s.rno = 31;
    s.gpa = 8.2;
}