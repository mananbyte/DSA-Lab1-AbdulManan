#include <iostream>
#include <vector>
using namespace std;

// Function to find all indices of a given key
vector<int> findAllIndices(int arr[], int size, int key) {
    vector<int> indices;

    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            indices.push_back(i);
        }
    }

    return indices;
}

int main() {
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];

    if (size > 0) {
        cout << "Enter the elements of the array: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }

    int key;
    cout << "Enter the key to search: ";
    cin >> key;

    vector<int> result = findAllIndices(arr, size, key);

    if (result.empty()) {
        cout << "Key not found in the array." << endl;
    } else {
        cout << "Key found at indices: ";
        for (int index : result) {
            cout << index << " ";
        }
        cout << endl;
    }

    return 0;
}