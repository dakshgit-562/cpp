#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <bits/stdc++.h>
using namespace std;

/*#include <bits/stdc++.h>
using namespace std;

bool zerosum(vector<int>& arr) {
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += arr[j];
            if (sum == 0) {
                return true;  // zero-sum subarray found
            }
        }
    }

    return false;  // nahi mila
}

int main() {
    vector<int> arr = {4, 2, -3, 1, 6};

    if (zerosum(arr)) {
        cout << "Zero sum subarray exists\n";
    } else {
        cout << "No zero sum subarray\n";
    }
}
*/
//optimal by hashing

/*bool zerosum(vector<int>arr){
    int n=arr.size();
    unordered_set<int>sumset;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        if(sum==0 || sumset.find(sum)!=sumset.end()){
            return true;
        }
        sumset.insert(sum);
        
    }
    return false;

    
}
int main(){
    vector<int> arr = {4, 2, -3, 1, 6};

    if (zerosum(arr)) {
        cout << "Zero sum subarray exists\n";
    } else {
        cout << "No zero sum subarray\n";
    }
}
*/
//write the number which give zero
#include <bits/stdc++.h>
using namespace std;

/*int countZeroSumSubarrays(vector<int>& arr) {
    unordered_map<int,int> freq;
    int sum = 0, count = 0;

    for (int x : arr) {
        sum += x;

        if (sum == 0) {
            count++; // prefix itself is zero-sum
        }

        if (freq.find(sum) != freq.end()) {
            count += freq[sum]; // add previous occurrences of same sum
        }

        freq[sum]++;
    }

    return count;
}

int main() {
    vector<int> arr = {4, 2, -3, 1, 6};

    cout << "Number of zero sum subarrays: " << countZeroSumSubarrays(arr) << endl;
}*/

/*#include <bits/stdc++.h>
using namespace std;

void printZeroSumSubarrays(vector<int>& arr) {
    int n = arr.size();
    bool found = false;

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += arr[j];
            if (sum == 0) {
                found = true;
                cout << "Zero-sum subarray: { ";
                for (int k = i; k <= j; k++) {
                    cout << arr[k] << " ";
                }
                cout << "}\n";
            }
        }
    }

    if (!found) {
        cout << "No zero-sum subarray found\n";
    }
}

int main() {
    vector<int> arr = {4, 2, -3, 1, 6};
    printZeroSumSubarrays(arr);
}
👉 Output for {4,2,-3,1,6}:*/


//check if array is subset of other
/*bool isSubset(vector<int>arr1,vector<int>arr2){
    unordered_set<int>found(arr2.begin(),arr2.end());
    for(int num:arr1){
        if(found.find(num)==found.end()){
            return false;
        }
    }
    return true;
}
int main() {
    vector<int> arr1 = {1, 3, 4};
    vector<int> arr2 = {1, 2, 3, 4, 5};

    if (isSubset(arr1, arr2))
        cout << "arr1 is a subset of arr2" << endl;
    else
        cout << "arr1 is NOT a subset of arr2" << endl;

    return 0;
}*/


//three sum
//by running three loops is less complexity 0(n^3)

//by two pointer 
/*bool hasTripletSum(vector<int>& arr, int target) {
    int n=arr.size();
    for(int i=0;i<n;i++){
        int requiredtarget=target-arr[i];
        int j=i+1,k=n-1;
        while(j<k){
            if(arr[j]+arr[k]<requiredtarget){
                j++;
            }
             else if(arr[j]+arr[k]>requiredtarget){
                k--;
            }
            return true;
        }
    
    }
    return false;
}
int main(){
    vector<int> arr = { 1, 4, 45, 6, 10, 8 }; 
    int target = 13; 
    if(hasTripletSum(arr, target))
        cout << "true";
    else
        cout << "false";
    return 0; 
}*/
// bool hasTripletSum(vector<int>& arr, int target) {
//     int n=arr.size();
//     for(int i=0;i<n;i++){
//         unordered_set<int>st;
//         for(int j=i+1;j<n;j++){
//             int reqtar=target-arr[i]-arr[j];
//             if(st.find(reqtar)!=st.end()){
//                 return true;
//             }
//             st.insert(arr[j]);
//         }
        
//     }
//     return false;
// }
// int main(){
//     vector<int> arr = {8,9,8,9,9,5};
//     int target = 16; 
//     if(hasTripletSum(arr, target))
//         cout << "true";
//     else
//         cout << "false";
//     return 0; 
// }


//chocolate distribution
//better
/*int chocolateDistribution(vector<int>&nums,int m){
    int n=nums.size();
    if(m>n){
        return -1;
    }
    sort(nums.begin(),nums.end());
    int mindiff=INT_MAX;
    int i=0,j=m-1;
    while(j<n){
        int diff=nums[j]-nums[i];
        if(diff<mindiff){
            mindiff=diff;
            
        }
        i++,j++;
    }
    return mindiff;


}
int main() {
    vector<int> nums = {12, 4, 7, 9, 2, 23, 25, 41, 30, 40, 28, 42, 30, 44, 48, 43, 50};
    int m = 7; 
    cout << chocolateDistribution(nums, m) << endl; 
    return 0;
}
*/
//optimal approach 0(nlogn)

/*int chocolateDistribution(vector<int>&nums,int m){
    int n=nums.size();
    if(m==0 ||n==0) return 0;
    if(m>n) return -1;
    sort(nums.begin(),nums.end());
    int mindiff=INT_MAX;4
    for(int i=0;i+m-1<n;i++){
        int diff=nums[i+m-1]-nums[i];
        mindiff=min(mindiff,diff);
    }
    return mindiff;
}
int main() {
    vector<int> nums = {12, 4, 7, 9, 2, 23, 25, 41, 30, 40, 28, 42, 30, 44, 48, 43, 50};
    int m = 7; 
    cout << chocolateDistribution(nums, m) << endl; 
    return 0;
}

*/


//three way partioning of the array around the given range
/*void threeWayPartition(vector<int>& arr, int low, int high) {
    int n=arr.size();
    int start=0,end=n-1;
    int i=0;
    while(i<n){
        if(arr[i]<low){
            if(i==start){
                i++;
                start++;
            }
            else{
                swap(arr[i],arr[start]);
            }

        }
        else if(arr[i]>high){
            swap(arr[i],arr[end]);
            end--;
        }
        else{
            i++;  
        }
             

    }

}
int main() {
    vector<int> arr = {1, 14, 5, 20, 4, 2, 54, 20, 87, 98, 3, 1, 32};
    int low = 14, high = 20;

    threeWayPartition(arr, low, high);

    cout << "Partitioned array: ";
    for (int x : arr) cout << x << " ";
    return 0;
}
int threewaypartition(vector<int>arr,int low,int high){
    
}*/




