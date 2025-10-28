#include <bits/stdc++.h>
using namespace std;

int searchElement(int arr[], int n, int x, int k) {
    int i = 0;
    while (i < n) {
        if (arr[i] == x)
            return i;

        // Difference between current element and target
        int diff = abs(arr[i] - x);

        // Jump steps based on difference/k
        int jump = max(1, diff / k);

        i += jump;
    }
    return -1;
}

int main() {
    int arr[] = {4, 5, 6, 7, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 6;
    int k = 1;

    int index = searchElement(arr, n, x, k);
    if (index != -1)
        cout << "Element " << x << " found at index " << index;
    else
        cout << "Element not found.";
}

