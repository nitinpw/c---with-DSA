#include <iostream>
using namespace std;

class Box {
private:
    int length, width;

public:
    Box(int l = 0, int w = 0) : length(l), width(w) {}

    void setDimensions(int l, int w) {
        length = l;
        width = w;
    }

    void display() {
        cout << "Length: " << length << ", Width: " << width << endl;
    }
};

int main() {
    Box b1(10, 5);             // Regular object
    Box* ptr = &b1;            // Object pointer pointing to b1
    ptr->display();            // Accessing member through pointer

    Box* dynamicBox = new  Box; // Dynamically allocated object
    dynamicBox->setDimensions(20, 15);
    dynamicBox->display();     // Accessing dynamically allocated object

    delete dynamicBox;         // Freeing dynamic memory
    return 0;
}
