#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
int minswaps(vector<int>&arr){
    int n=arr.size();
    vector<int>temp(arr.begin(),arr.end());
    sort(temp.begin(),temp.end());
    unordered_map<int,int>pos;
    for(int i=0;i<n;i++){
        pos[arr[i]]=i;
    }
    int swaps=0;        
    for(int i=0;i<n;i++){
        if(temp[i]!=arr[i]){
            int idx=pos[temp[i]];
            swap(arr[i],arr[idx]);
            pos[arr[i]]=i;
            pos[arr[idx]]=i;
            swaps++;
        }

    }
    return swaps;
}
int main(){
    vector<int>arr={10,19,6,3,5};
    cout<<minswaps(arr);
    return 0;
}