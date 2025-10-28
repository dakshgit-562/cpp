#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
vector<vector<int>> fourSum(vector<int>& nums, int target) {
    vector<vector<int>> result;
    int n = nums.size();
    sort(nums.begin(), nums.end()); // Step 1: Sort the array

    // Step 2: Fix first two numbers one by one
    for (int i = 0; i < n - 3; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue; // Skip duplicates for i

        for (int j = i + 1; j < n - 2; j++) {
            if (j > i + 1 && nums[j] == nums[j - 1]) continue; // Skip duplicates for j

            int left = j + 1;
            int right = n - 1;

            // Step 3: Two-pointer approach for remaining two numbers
            while (left < right) {
                long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];

                if (sum == target) {
                    result.push_back({nums[i], nums[j], nums[left], nums[right]});

                    // Move both pointers and skip duplicates
                    while (left < right && nums[left] == nums[left + 1]) left++;
                    while (left < right && nums[right] == nums[right - 1]) right--;

                    left++;
                    right--;
                }
                else if (sum < target) {
                    left++; // Need a bigger sum
                }
                else {
                    right--; // Need a smaller sum
                }
            }
        }
    }

    return result;
}

int main() {
    vector<int> arr = {1, 0, -1, 0, -2, 2};
    int target = 0;

    vector<vector<int>> ans = fourSum(arr, target);
    cout << "Quadruplets that sum to " << target << " are:\n";
    for (auto quad : ans) {
        cout << "[ ";
        for (int x : quad) cout << x << " ";
        cout << "]\n";
    }

    return 0;
}

