#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>

#include <bits/stdc++.h>

using namespace std;

int minSwaps(vector<int>& arr, int k) {
    int n = arr.size();

    // Count how many elements are <= k (good elements)
    int good = 0;
    for (int x : arr) {
        if (x <= k) good++;
    }

    if (good <= 1) return 0; // Already together or no need to swap

    // Count bad elements in the first window of size good
    int bad = 0;
    for (int i = 0; i < good; i++) {
        if (arr[i] > k) bad++;
    }

    int ans = bad;

    // Sliding window
    for (int i = good; i < n; i++) {
        if (arr[i - good] > k) bad--; // outgoing
        if (arr[i] > k) bad++;        // incoming
        ans = min(ans, bad);
    }

    return ans;
}

int main() {
    vector<int> arr = {2, 7, 9, 5, 8, 7, 4, 3};
    int k = 5;
    cout << "Minimum swaps = " << minSwaps(arr, k) << endl;
    return 0;
}


