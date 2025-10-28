#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>

#include <bits/stdc++.h>

using namespace std;
double findMedianOfMergedArray(vector<int>& arr1, vector<int>& arr2) {
    vector<int> result;
    int n = arr1.size();
    int m = arr2.size();
    int i = 0, j = 0;

    // Merge two sorted arrays
    while (i < n && j < m) {
        if (arr1[i] < arr2[j]) {
            result.push_back(arr1[i++]);
        } else {
            result.push_back(arr2[j++]);
        }
    }

    // Copy remaining elements
    while (i < n) result.push_back(arr1[i++]);
    while (j < m) result.push_back(arr2[j++]);

    int total = n + m;
    if (total % 2 == 1)
        return result[total / 2];  // odd length → middle element
    else
        return (result[total / 2 - 1] + result[total / 2]) / 2.0; // even length → average of two middle
}

int main() {
    vector<int> arr1 = {1, 3, 5};
    vector<int> arr2 = {2, 4, 6};

    double median = findMedianOfMergedArray(arr1, arr2);
    cout << "Median: " << median << endl;

    return 0;
}
