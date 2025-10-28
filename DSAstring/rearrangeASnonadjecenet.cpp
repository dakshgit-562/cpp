#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <unordered_set>
#include <queue>
using namespace std;
//optimal O(n) and O(n)
// string rearrange(string s){
//     int n=s.length();
//     unordered_map<char,int>freq;
//     for(char c:s){
//         freq[c]++;
//     }
//     char maxchar;
//     int maxfreq=0;
//     for(auto & p:freq){
//         if(p.second > maxfreq){
//             maxfreq=p.second;
//             maxchar=p.first;
//         }
//     }
//     if(maxfreq>(n+1)/2){
//         return "Not possible";
//     }
//     string res(n,' ');
//     int idx=0;
//     while(maxfreq> 0 && idx<=n){
//         res[idx]=maxchar;
//         idx+=2;
//         maxfreq--;
//     }
//     freq[maxchar]=0;
//     for(auto &p :freq){
//         char c=p.first;
//         int count=p.second;
//         while(count>0){
//             if(idx>n)idx=1;
//             res[idx]=c;
//             idx+=2;
//             count--;
//         }

//     }
//     return res;
// }
// int main(){
//     string s="aaabc";
//     cout<<rearrange(s)<<endl;

//     s="aaabb";
//     cout<<rearrange(s)<<endl;
//     s="aaaa";
//     cout<<rearrange(s)<<endl;
// }

// also by maxheap 
//O(nlogn) O(n)
// string rearrange(string s){
//     int n=s.length();
//     unordered_map<char,int>freq;
//     for(char c:s){
//         freq[c]++;
//     }
//     priority_queue<pair<char,int>>pq;
//     for(auto &p:freq){
//         pq.push(p.second,p.first);

//     }
//     string result="";
//     pair<int,char>prev={0,'#'};
//     while(!pq.empty){
//         auto curr=pq.top();
//         pq.pop();
//         result+=curr.second;
//         curr.first--;

//         if(prev.first>0){
//             pq.push(prev);
//         }
//         prev=curr;


//     }
//     if(result.size()!=s.size()){
//         return "Not possible";
//     }
//     return result;

// }
// int main(){
//     string s="aaabc";
//     cout<<rearrange(s)<<endl;

//     s="aaabb";
//     cout<<rearrange(s)<<endl;
//     s="aaaa";
//     cout<<rearrange(s)<<endl;
// }

string rearrange(string s){
    int n = s.length();
    unordered_map<char,int> freq;
    for(char c : s) freq[c]++;

    // Find max frequency char
    char maxchar;
    int maxfreq = 0;  // initialize!
    for(auto &it : freq){
        if(it.second > maxfreq){
            maxfreq = it.second;
            maxchar = it.first;
        }
    }

    // Check if rearrangement possible
    if(maxfreq > (n+1)/2) return "Not possible";

    string res(n,' ');
    int idx = 0;

    // Place maxfreq char at even indices
    while(maxfreq > 0){
        res[idx] = maxchar;
        idx += 2;
        maxfreq--;
    }
    freq[maxchar] = 0;

    // Place remaining chars
    for(auto &it : freq){
        char c = it.first;
        int count = it.second;
        while(count > 0){
            if(idx >= n) idx = 1; // switch to odd positions
            res[idx] = c;
            idx += 2;
            count--;
        }
    }

    return res;
}

int main(){
    string s="aaabc";
    cout<<rearrange(s)<<endl; // example output: acaba

    s="aaabb";
    cout<<rearrange(s)<<endl; // example output: ababa

    s="aaaa";
    cout<<rearrange(s)<<endl; // Not possible
}

