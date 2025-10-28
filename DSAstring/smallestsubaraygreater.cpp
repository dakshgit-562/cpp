#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <bits/stdc++.h>
using namespace std;
int smallestSubWithSum(int x, vector<int>& arr) {

    int i = 0, j = 0;
    int sum = 0;
    int ans = INT_MAX;
    
    while (j < arr.size()) {
        
        // Expand window until sum > x 
        // or end of array reached
        while (j < arr.size() && sum <= x) {
            sum += arr[j++];
        }
        
        // If we reached end of array and sum 
        // still <= x, no valid subarray exists
        if (j == arr.size() && sum <= x) break;
        
        // Minimize window from start 
        // while maintaining sum > x
        while (i < j && sum - arr[i] > x) {
            sum -= arr[i++];
        }
        
        ans = min(ans, j-i);
        
        // Remove current start 
        // element and shift window
        sum -= arr[i];
        i++;
    }
    
    // Return 0 if no valid subarray
    // found, else return min length
    if (ans == INT_MAX) return 0;
    return ans;
}

int main() {
    vector<int> arr = {1, 4, 45, 6, 10, 19};
    int x = 51;

    cout<<smallestSubWithSum(x, arr);

    return 0;
}
