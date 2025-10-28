#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <unordered_set>
using namespace std;
//brute
bool containsAll(unordered_map<char,int>windowFreq,unordered_map<char,int>freqp){
    for(auto it:freqp){
        if(windowFreq[it.first]<it.second){
            return false;
        }
    }
    return true;
}
string smallestsubstring(string s,string p){
    int n=s.length();
    int minlen=INT_MAX;
    string ans="";
    unordered_map<char,int>freqp;
    for(char c:p){
        freqp[c]++;
    }
    for(int i=0;i<n;i++){
        unordered_map<char,int>windowFreq;
        for(int j=i;j<n;j++){
            windowFreq[s[j]]++;
            if(containsAll(windowFreq,freqp)){
                int len=j-i+1;
                if(len<minlen){
                    minlen=len;
                    ans=s.substr(i,len);
                    break;
                }
            }
        }
    }
    return ans;
}
int main() {
    string s = "ADOBECODEBANC";
    string p = "ABC";
    cout << "Smallest substring: " << smallestsubstring(s, p) << endl;
    return 0;
}