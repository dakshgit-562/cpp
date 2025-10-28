#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;

//optimal
// int findMajorityElement(int arr[],int n){
//     unordered_map<int,int>freq;
//     for(int i=0;i<n;i++){
//         freq[arr[i]]++;

//     }
//     for(auto it:freq){
//         if(it.second>n/2){
//             return it.first;
//         }
//     }
//     return -1;
// }
// int main() {
//     int arr[] = {2, 2, 1, 1, 2};
//     int n = 5;
//     int ans = findMajorityElement(arr, n);
//     if(ans != -1)
//         cout << "Majority Element: " << ans;
//     else
//         cout << "No majority element found.";
// }

int findMajorityElement(int arr[],int n){
    int candidate=-1,count=0;
    for(int i=0;i<n;i++){
        if(count==0){
            candidate=arr[i];
            count=1;
        }
        else if(arr[i]==candidate){
            count++;
        }
        else{
            count--;
        }
    }
    int freq=0;
    for(int i=0;i<n;i++){
        if(arr[i]==candidate){
            freq++;
        }

       
    }
    if(freq>n/2){
        return candidate;
    }
    else{
        return -1;
    }

    
}
int main() {
    int arr[] = {2, 2, 1, 1, 1, 2, 2};
    int n = sizeof(arr)/sizeof(arr[0]);

    int ans = findMajorityElement(arr, n);
    if(ans != -1)
        cout << "Majority Element: " << ans;
    else
        cout << "No majority element found.";
}

