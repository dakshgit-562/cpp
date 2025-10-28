#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>

#include <bits/stdc++.h>

using namespace std;

/*int longestSubarray(vector<int>arr,int k){
    int maxlen=INT16_MIN;
    for(int i=0;i<arr.size();i++){
        int sum=0;
        for(int j=i;j<arr.size();j++){
            sum+=arr[j];
            if(sum==k)
            maxlen=max(maxlen,j-i+1);
        }

    }
    return maxlen;
}
int main(){
     vector<int> arr = {1, 2, 3, 1, 1, 1, 1, 4, 2, 3};
    int k = 6;
    cout << longestSubarray(arr, k) << endl; // Output: 4 (subarray [1,1,1,1,2])
    return 0;

}
*/
//hashmap

int longestsubarray(vector<int>arr,int k){
    unordered_map<int,int>st,
    int sum=0,maxlen=0;
    int n=arr.size();
    for(int i=0;i<n;i++){
        sum+=arr[i];
        if(sum==k){
            maxlen=i+1;
        }
        if(st.find(sum-k)!=st.end()){
            maxlen=max(maxlen,i-st[sum-k]);
        }
        if(st.find(sum-k)==st.end()){
            st[sum]=i;
        }



    }
    return maxlen;
    
}
int main(){
    vector<int> arr = {1, 2, 3, 1, 1, 1, 1, 4, 2, 3};
    int k = 6;
    cout << longesubarray(arr, k) << endl; // Output: 4 (subarray [1,1,1,1,2])
    return 0;

}
