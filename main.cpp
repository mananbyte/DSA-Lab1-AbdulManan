#include <iostream>
#include <vector>
#include "functions.h"

using namespace std;

int main() {
    int choice;

    cout << "Choose a task:\n";
    cout << "1. Task 7 - Find all indices of a key\n";
    cout << "2. Task 8 - Find first occurrence of a pattern\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        int size;
        cout << "Enter the size of the array: ";
        cin >> size;

        vector<int> arr(size);
        cout << "Enter the elements of the array: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }

        int key;
        cout << "Enter the key to search: ";
        cin >> key;

        vector<int> result = findAllIndices(arr, key);

        if (result.empty()) {
            cout << "Key not found in the array." << endl;
        } else {
            cout << "Key found at indices: ";
            for (int index : result) {
                cout << index << " ";
            }
            cout << endl;
        }
    } else if (choice == 2) {
        string text, pattern;

        cin.ignore();
        cout << "Enter the text: ";
        getline(cin, text);

        cout << "Enter the pattern: ";
        getline(cin, pattern);

        int index = findPattern(text, pattern);

        if (index == -1) {
            cout << "Pattern not found." << endl;
        } else {
            cout << "Pattern found at index: " << index << endl;
        }
    } else {
        cout << "Invalid choice." << endl;
    }

    return 0;
}