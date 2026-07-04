#include "functions.h"

std::vector<int> findAllIndices(const std::vector<int>& arr, int key) {
    std::vector<int> indices;

    for (size_t i = 0; i < arr.size(); i++) {
        if (arr[i] == key) {
            indices.push_back(static_cast<int>(i));
        }
    }

    return indices;
}

int findPattern(const std::string& text, const std::string& pattern) {
    int n = static_cast<int>(text.length());
    int m = static_cast<int>(pattern.length());

    if (m == 0) {
        return 0;
    }

    if (m > n) {
        return -1;
    }

    for (int i = 0; i <= n - m; i++) {
        int j = 0;

        for (; j < m; j++) {
            if (text[i + j] != pattern[j]) {
                break;
            }
        }

        if (j == m) {
            return i;
        }
    }

    return -1;
}