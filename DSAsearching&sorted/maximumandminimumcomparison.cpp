#include <bits/stdc++.h>
using namespace std;

// Function to find minimum element
int setmin(int arr[], int n) {
    int mini = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (arr[i] < mini) {
            mini = arr[i];
        }
    }
    return mini;
}

// Function to find maximum element
int setmax(int arr[], int n) {
    int maxi = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > maxi) {
            maxi = arr[i];
        }
    }
    return maxi;
}

int main() {
    int arr[] = {5, 2, 8, 1, 9, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    cout << "Minimum: " << setmin(arr, n) << endl;
    cout << "Maximum: " << setmax(arr, n) << endl;
    
    return 0;
}
