#include <iostream>
using namespace std;

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void deleteElement(int arr[], int& size, int index) {
    if (index < 0 || index >= size) {
        cout << "Invalid index" << endl;
        return;
    }

    // Shift elements to the left to overwrite the element at the given index
    for (int i = index; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // Decrease the size of the array
    size--;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    displayArray(arr, size);

    int indexToDelete;
    cout << "Enter the index of the element to delete: ";
    cin >> indexToDelete;

    deleteElement(arr, size, indexToDelete);

    cout << "Array after deletion: ";
    displayArray(arr, size);

    return 0;
}