#pragma once
template <class T>
bool hasNoDuplicateNeighbors(T* arr, int n) {
    if (n <= 1) return true;

    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {
            return false;
        }
    }
    return true;
}