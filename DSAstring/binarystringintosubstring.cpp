#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;

//geeksforgeekslovebabberstring problem check 
// Given a binary string str of length N, the task is to find the maximum count of consecutive substrings str can be divided into such that all the substrings are balanced i.e. they have equal number of 0s and 1s. If it is not possible to split str satisfying the conditions then print -1.
// Example: 



// Input: str = "0100110101" 
// Output: 4 
// The required substrings are "01", "0011", "01" and "01".
// Input: str = "0111100010" 
// Output: 3 
int maxsubstr(string str){
    int n=str.size();
    int count0=0,count1=0;
    int count=0;
    for(int i=0;i<n;i++){
        if(str[i]=='0'){
            count0++;
        }
        else{
            count1++;
        }
        if(count0==count1){
            count++;
        }
    }
    // If no balanced substring possible
    if (count == 0) return -1;

    return count;
}

int main(){
    string str = "0100110101";
    int ans = maxsubstr(str);
    if (ans == -1)
        cout << "Not Possible" << endl;
    else
        cout << "Maximum substrings = " << ans << endl;
    return 0;
}

