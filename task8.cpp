#include <iostream>
#include <string>
using namespace std;

// Function to find the first occurrence of a pattern
int findPattern(string text, string pattern) {
    int n = text.length();
    int m = pattern.length();

    // If pattern is empty, return 0
    if (m == 0)
        return 0;

    // Pattern longer than text
    if (m > n)
        return -1;

    // Check every possible starting position
    for (int i = 0; i <= n - m; i++) {
        int j;

        // Compare characters
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j])
                break;
        }

        // If all characters matched
        if (j == m)
            return i;
    }

    return -1;
}

int main() {
    string text, pattern;

    cout << "Enter the text: ";
    getline(cin, text);

    cout << "Enter the pattern: ";
    getline(cin, pattern);

    int index = findPattern(text, pattern);

    if (index == -1)
        cout << "Pattern not found." << endl;
    else
        cout << "Pattern found at index: " << index << endl;

    return 0;
}