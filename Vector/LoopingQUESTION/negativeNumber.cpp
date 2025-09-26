#include <iostream>
#include <vector>
using namespace std;

void display(const vector<int>& a) {
    for (int i = 0; i < a.size(); i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

void negativeSort(vector<int>& v) {
    int n = v.size();
    int i = 0;
    int j = n - 1;

    while (i < j) {
        if (v[i] < 0) {
            i++;
        } else if (v[j] >= 0) {
            j--;
        } else {
            // Swap v[i] and v[j]
            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;
            i++;
            j--;
        }
    }
}

int main() {
    vector<int> v;
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        int q;
        cin >> q;
        v.push_back(q);
    }

    cout << "Original array: ";
    display(v);

    negativeSort(v);

    cout << "Array after sorting negatives: ";
    display(v);

    return 0;
}