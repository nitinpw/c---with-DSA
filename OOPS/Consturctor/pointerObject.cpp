#include<iostream>
using namespace std;
class Cricketre{
    public:
    string name;
    int runs;

    Cricketre(string name, int runs){
        this->name = name;
        this->runs = runs;
    }
};

int main(){
    Cricketre c1("Virat Jholi",25000);
    Cricketre c2("Rohit Sharma",18000);

    Cricketre* p1 = &c1;
    // cout<<c1.runs<<endl;
    cout<<(*p1).runs<<endl;
}