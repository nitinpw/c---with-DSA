#include <iostream>
#include <string>
#include <algorithm> // Include this header for the reverse function
using namespace std;

int main() {
    string s;
    getline(cin, s);
    int n = s.length() / 2;
    reverse(s.begin(), s.begin() + n);
    cout << s;
    return 0; // It's a good practice to return 0 at the end of main
}