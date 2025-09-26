#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> mp;

    // Inserting elements
    mp[10] = "Ten";
    mp[5] = "Five";
    mp.insert({20, "Twenty"});

    // Accessing elements
    cout << "Value at key 10: " << mp[10] << endl;

    // Iterating through map
    for (auto &pair : mp) {
        cout << pair.first << " -> " << pair.second << endl;
    }

    // Searching for a key
    if (mp.find(5) != mp.end()) {
        cout << "Key 5 found!" << endl;
    }

    // Erasing an element
    mp.erase(10);

    return 0;
}
