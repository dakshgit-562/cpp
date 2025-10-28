#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    vector<vector<int>> merged;
    if(intervals.empty()) return merged;
    vector<int> current = intervals[0];
    sort(intervals.begin(), intervals.end());
    for(int i=1;i<intervals.size();i++){
        if(current[1]>=intervals[i][0]){
            current[1] = max(current[1], intervals[i][1]);
        }
        else{
           merged.push_back(current);
           current=intervals[i];
        }
    }
    merged.push_back(current);

    return merged;
}

int main() {
    vector<vector<int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
    vector<vector<int>> result = mergeIntervals(intervals);

    cout << "Merged Intervals: ";
    for (auto interval : result) {
        cout << "[" << interval[0] << "," << interval[1] << "], ";
    }
    return 0;
}


