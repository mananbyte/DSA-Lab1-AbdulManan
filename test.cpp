#include <cstdlib>
#include <iostream>
#include <vector>
#include "functions.h"

using namespace std;

void testTask7() {
    vector<int> arr = {1, 2, 3, 2, 4, 2};
    vector<int> expected = {1, 3, 5};
    vector<int> actual = findAllIndices(arr, 2);

    if (actual != expected) {
        cout << "Task 7 test failed." << endl;
        exit(1);
    }
}

void testTask8() {
    string text = "hello world";
    string pattern = "world";

    int actual = findPattern(text, pattern);
    if (actual != 6) {
        cout << "Task 8 test failed." << endl;
        exit(1);
    }

    if (findPattern(text, "abc") != -1) {
        cout << "Task 8 negative test failed." << endl;
        exit(1);
    }
}

int main() {
    testTask7();
    testTask8();

    cout << "All tests passed!" << endl;
    return 0;
}