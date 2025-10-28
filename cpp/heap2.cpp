#include <iostream>
#include <queue>
using namespace std;

int kthSmallest(int arr[], int n, int k) {
    // Max heap
    priority_queue<int> pq;

    // Step 1: Push first k elements
    for (int i = 0; i < k; i++) {
        pq.push(arr[i]);
    }

    // Step 2: Process remaining elements
    for (int i = k; i < n; i++) {
        if (arr[i] < pq.top()) {
            pq.pop();
            pq.push(arr[i]);
        }
    }

    // Step 3: Kth smallest element
    return pq.top();
}

int main() {
    int arr[] = {7, 10, 4, 3, 20, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3;

    cout << "Kth smallest element is: " << kthSmallest(arr, n, k) << endl;
    return 0;
}

