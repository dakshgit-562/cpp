#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>

#include <bits/stdc++.h>

using namespace std;

//brute

/*void maximumsubarraysum(vector<int>& nums) {
    int n = nums.size();
    int maxsum = INT_MIN;
    int start = 0, end = 0;

    for (int i = 0; i < n; i++) {
        int currsum = 0;
        for (int j = i; j < n; j++) {
            currsum += nums[j];
            if (currsum > maxsum) {
                maxsum = currsum;
                start = i;
                end = j;
            }
        }
    }

    cout << "Maximum Subarray Sum = " << maxsum << endl;
    cout << "Subarray: ";
    for (int i = start; i <= end; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<int> nums = {-2, -3, 4, -1, -2, 1, 5, -3};
    maximumsubarraysum(nums);
    return 0;
}
*/


//optimal;
/*void maximumsubarraysum(vector<int>&nums){
    int n=nums.size();
    int maxsum=nums[0];
    int currsum=nums[0];
    int start=0,end=0;
    int tempstart=0;

    for(int i=1;i<n;i++){
        if(currsum<0){
            currsum=nums[i];
            tempstart=i;
        }
        else{
            currsum+=nums[i];
        }
        if(currsum>maxsum){
            maxsum=currsum;
            start=tempstart;
            end=i;

        }


    }
    for(int i=start;i<=end;i++){
        cout<<nums[i]<<endl;

    }
    cout<<endl;


}
int main() {
    vector<int> nums = {-2, -3, 4, -1, -2, 1, 5, -3};
    maximumsubarraysum(nums);
    return 0;
}*/

//rearrange element by positive and negative
//brute
/*void rearrange(vector<int>&nums){
    int n=nums.size();
    vector<int> pos,neg;
    for(int num:nums){
        if(num>=0){
            pos.push_back(num);
        }
        else{
            neg.push_back(num);
        }


    }
    int i=0, j=0;
    while(i<pos.size() && j<neg.size()){
        nums.push_back(pos[i++]);
        nums.push_back(neg[j++]);



    }
    while(i<pos.size() && j<neg.size()){
        nums.push_back(pos[i++]);
        nums.push_back(neg[j++]);

    }





}
int main() {
    vector<int> nums = {1, -2, 3, -4, 5, -6, 7};
    rearrange(nums);
    
    cout << "Rearranged array: ";
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;
}
*/
//better

/*void  rearrange(vector<int>&nums){
    int n=nums.size();
    int posidx=0,negidx=0;
    vector<int>ans(n);

    for(int num:nums){
        if(num>=0){
            ans[posidx]=num;
            posidx+=2;

        }
        else{
            ans[negidx]=num;
            negidx+=2;
        }
        



    }
    ans=nums;

    
}
int main() {
    vector<int> nums = {1, -2, 3, -4, 5, -6, 7};
    rearrange(nums);
    
    cout << "Rearranged array: ";
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;
}*/


//leader of the array

/*vector<int> findleader(vector<int>& nums) {
    int n = nums.size();
    vector<int> leader;

    for (int i = 0; i < n; i++) {
        int j;
        for (j = i + 1; j < n; j++) {
            if (nums[i] <= nums[j]) {
                break;  // not a leader
            }
        }
        if (j == n) {  // loop ran fully → leader
            leader.push_back(nums[i]);
        }
    }
    return leader;
}

int main() {
    vector<int> nums = {16, 17, 4, 3, 5, 2};
    vector<int> leaders = findleader(nums);

    for (int x : leaders) {
        cout << x << " ";
    }
}*/

/*vector<int> findleader(vector<int>& nums){
    int n=nums.size();
    vector<int>leader;
    int maxright=INT_MIN;

    for(int i=n-1;i>=0;i--){
        if(nums[i]>=maxright){
            leader.push_back(nums[i]);
            maxright=nums[i];

        }
    }
    reverse(leader.begin(),leader.end());
    return leader;
    
}
int main(){
    vector<int> nums = {16, 17, 4, 3, 5, 2};
    vector<int> ans = findleader(nums);

    for (int x : ans) {
        cout << x << " ";
    }
    cout<<endl;
}
*/
    

//next premutation 

/*void nextPermutation(vector<int>& nums){
    int n=nums.size();
    if(n<=1){
        return ;
    }
    int i=n-1;
    while(i>=0 && nums[i-1]>=nums[i]){
        i--;
    }
    if(i==0){
        reverse(nums.begin(),nums.end());
        return ;
    }
    int pivot=i-1;
    int j=n-1;

    while(j>=0 && nums[j]<nums[pivot]){
        j--;
    }       
    swap(nums[j],nums[pivot]);
    reverse(nums.begin() +i, nums.end());


    
    
}
int main(){
    vector<int> arr = {1, 2, 3}; // try {3,2,1}, {1,1,5}, etc.
    cout << "Original: ";
    for (int x : arr) cout << x << ' ';
    cout << '\n';

    nextPermutation(arr);

    cout << "Next permutation: ";
    for (int x : nums) cout << x << ' ';
    cout << '\n';
    return 0;

}
    */


    

/*int longestconsecutive(vector<int>&nums){
    int n= nums.size();
    sort(nums.begin(),nums.end());
    int count=1;
    int longest=1;

    for(int i=1;i<n;i++){
        if(nums[i]==nums[i-1]){
            continue;
        }
        if(nums[i]==nums[i-1]+1){
            count++;
        }
        else{
            count=1;
            
        }
        longest=max(longest,count);


    }
    
    return longest;
    
}
int main(){
    vector<int> nums = {100, 4, 200, 1, 3, 2};
    cout << "Longest consecutive sequence length: " 
         << longestconsecutive(nums) << endl;  
    // Output: 4 (sequence is [1,2,3,4])
    return 0;

}*/
//arrange posnegative element - brute approach
int ArrangePosNeg(vector<int>&nums,int k){
    int n=nums.size();
    vector<int>result;
    for(int i=0;i<n;i++){
        if(nums[i]>k){
            result.push_back(nums[i]-k);
        }
        else{
            result.push_back(nums[i]+k);

        }
        


        
    }
    sort(result.begin(),result.end());
    return result[n-1]-result[0];

}
int main(){
    vector<int> nums = {1,5,8,10};
    int k = 2;
    cout << ArrangePosNeg(nums, k) << endl;
    return 0;
}
/*
int ArrangePosNeg(vector<int>&nums,int k){
    int n=nums.size();
    if(n==1){
        return 0;
    }
    sort(nums.begin(),nums.end());
    int ans=nums[n-1]-nums[0];
    int smallest=nums[0]+k;
    int largest=nums[n-1]-k;
    for(int i=0;i<n-1;i++){
        int minVal=min(smallest,nums[i+1]-k);
        int maxVal=max(largest,nums[i]+k);
        ans=min(ans,maxVal-minVal);

    }
    return ans;


}
int main(){
    vector<int> nums = {1,5,8,10};
    int k = 2;
    cout << ArrangePosNeg(nums, k) << endl;
    return 0;
}
*/
//move all negative to the one side of the array
/*vector<int> movenegative(vector<int>nums){
    int n=nums.size();
    int i=0;
    for(int j=0;j<n;j++){
        if(nums[j]<0){
            swap(nums[i],nums[j]);
            i++;

        }


    }
    return nums;
    
}
int main(){
    vector<int> arr = {1, -2, 3, -4, 5, -6, 7};
    
    vector<int> result = movenegative(arr);

    cout << "Array after moving negatives: ";
    for (int x : result) {
        cout << x << " ";
    }
    return 0;
}
*/
//minimum jump to reach the end
int minjumps(vector<int>&arr){
    if (arr[0] == 0){
        return -1;
    }
    int maxreach=arr[0];
    int currreach=arr[0];
    int jumps=1;
    for(int i=0;i<arr.size();i++){
        maxreach=max(maxreach,i+arr[i]);
        if(maxreach>=arr.size()-1) return jumps;

        if(i==currreach){
            if(maxreach==i){
                return -1;
            }
            else{
                jumps++;
                currreach=maxreach;
            }

        }
        
        
    }
    return -1;

}
int main(){
    vector<int> arr = {1, 3, 2, 2, 1, 4, 6};
    cout << minjumps(arr);
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

/*vector<int> findDuplicate(vector<int>& arr) {
    int n = arr.size();
    vector<int> result;
    unordered_map<int,int> freq;

    for(int i=0; i<n; i++) {
        freq[arr[i]]++;
    }

    for(auto &it : freq) {
        if(it.second > 1) {   // occurs more than once
            result.push_back(it.first);
        }
        // else{
        //     result.push_back(-1);
        // }
    }

    // If no duplicates, return {-1} (common practice)
    if(result.empty()) result.push_back(-1);

    return result;
}

int main() {
    vector<int> arr = {4,3,2,7,8,2,3,1};
    vector<int> ans = findDuplicate(arr);

    for(int x : ans) cout << x << " ";
    // Output: 2 3
}
*/
//count inversion 
/*int countinversion(vector<int>&arr){
    int count=0;
    int n=arr.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j] ){
                count++;
            }
           
        }
    }
    return count;
}
int main(){
    vector<int> arr = {4, 3, 2, 1};
    cout << "Number of inversions: " << countinversion(arr) << endl;
    return 0;
}
*/
//optimal using merge sort

/*long long countinversion(vector<int>& arr, int left, int mid, int right) {
    vector<int> leftarr(arr.begin() + left, arr.begin() + mid + 1);
    vector<int> rightarr(arr.begin() + mid + 1, arr.begin() + right + 1);

    int i = 0, j = 0, k = left;
    long long invcount = 0;

    while (i < leftarr.size() && j < rightarr.size()) {
        if (leftarr[i] <= rightarr[j]) {
            arr[k++] = leftarr[i++];
        } else {
            arr[k++] = rightarr[j++];
            invcount += (leftarr.size() - i); // Count inversions
        }
    }

    // Copy remaining elements
    while (i < leftarr.size()) {
        arr[k++] = leftarr[i++];
    }
    while (j < rightarr.size()) {
        arr[k++] = rightarr[j++];
    }

    return invcount;
}
long long mergeSortAndCount(vector<int> &arr, int left, int right) {
    long long invcount = 0;
    if (left < right) {
        int mid = left + (right - left) / 2;
        invcount += mergeSortAndCount(arr, left, mid);
        invcount += mergeSortAndCount(arr, mid + 1, right);
        invcount += countinversion(arr, left, mid, right);
    }
    return invcount;
}

int main() {
    vector<int> arr = {4, 2, 3, 1};
    cout << "Inversion Count: " << mergeSortAndCount(arr, 0, arr.size() - 1) << endl;
    return 0;
}
*/
//best time to buy and sell stock
/*int maxprofit(vector<int>&prices){
    int n=prices.size();
    int temp=prices[0];
    int res=0;
    for(int i=0;i<n;i++){
        temp=min(temp,prices[i]);
        int profit=prices[i]-temp;
        res=max(res,profit);
    }
    return res;
    
}
int main() {
    vector<int> prices = {7,1,5,3,6,4};
    cout << "Maximum Profit: " << maxprofit(prices) << endl;
    return 0;
}
*/

