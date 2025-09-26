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

    cout<<c1.name<<" "<<c1.runs<<endl;
    cout<<c2.name<<" "<<c2.runs<<endl;
}