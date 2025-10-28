#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;

bool isPossible(vector<int>&arr,int C,int N,int minAllowedDis){
    int cows=1,lastStallPos=arr[0];
    for(int i=0;i<N;i++){
        if(arr[i]-lastStallPos>minAllowedDis){
            cows++;
            lastStallPos=arr[i];        
        }
        if(cows==C){
            return true;
        }
    
    }
    return false;

}
int getmin(vector<int>&arr,int N,int C){
    sort(arr.begin(),arr.end());
    int st=1,end=arr[N-1]-arr[0];
    int ans=-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(isPossible(arr,C,N,mid)){
            ans=mid;
            st=mid+1;
        }
        else{
            end=mid-1;
        }


    }
    return ans;

}


int possible(int A[],int N,int C,int minallowed){
    int count=1,laststallpos=A[0];
    for(int i=0;i<n;i++){
        if(arr[i]-laststallpos>minallowed){
            count++;
            laststallpos=A[i];
        }
        if(count==C){
            return true;
        }


    }
    return false;

}
int getmin(vector<int>& arr,int N,int C){
    
}

