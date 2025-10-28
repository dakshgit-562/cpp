#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
//not efficient space 0{n}

// vector<int>find(vector<int>arr,int x){
//     int n=arr.size();
//     int first=-1,last=-1;
//     for(int i=0;i<n;i++){
//         if(arr[i]!=x){
//             continue;
//         }
//         if(first==-1){
//             first=i;
//         }
//         last=i;
//     }
//     vector<int>res={first,last};
//     return res;
// }
// int main() {
//     vector<int> arr = {1, 2, 2, 2, 3, 4, 5};
//     int x = 2;
//     vector<int> res = find(arr, x);
//     cout << res[0] << " " << res[1];
// }

//optimal binarysearch

#include <bits/stdc++.h>
using namespace std;

int firstOccurrence(vector<int>& arr, int x) {
    int low = 0, high = arr.size() - 1, first = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == x) {
            first = mid;
            high = mid - 1;  // look on left side
        } else if (arr[mid] < x) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return first;
}

int lastOccurrence(vector<int>& arr, int x) {
    int low = 0, high = arr.size() - 1, last = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == x) {
            last = mid;
            low = mid + 1;   // look on right side
        } else if (arr[mid] < x) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return last;
}

vector<int> findPositions(vector<int>& arr, int x) {
    return { firstOccurrence(arr, x), lastOccurrence(arr, x) };
}

int main() {
    vector<int> arr = {1, 2, 2, 2, 3, 4, 5};
    int x = 2;
    vector<int> res = findPositions(arr, x);
    cout << res[0] << " " << res[1];
}