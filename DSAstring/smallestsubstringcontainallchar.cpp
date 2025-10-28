#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <unordered_set>
using namespace std;
int smallestWindowNaive(string s){
    int n=s.length();
    unordered_set<char>unique(s.begin(),s.end());
    int k=unique.size();
    int minlen=INT_MAX;
    for(int i=0;i<n;i++){
        int count=0;
        vector<int>freq(256,0);
        for(int j=i;j<n;j++){
            if(freq[s[j]]==0){
                count++;
                freq[s[j]]++;
            }
            if(count==k){
                minlen=min(minlen,j-i+1);
            }
        }
    }
    return minlen;
}
int main(){
    string s="aabcbcdbca";
    cout<<"smallest substring length unique: "<<smallestWindowNaive(s)<<endl;
    return 0;

}

// int smallestWindow(string s){
//     int n=s.length();
//     unordered_set<char>unique(s.begin(),s.end());
//     int k=unique.size();
//     //all unique character

//     unordered_map<char,int>freq;
//     int count=0;
//     int i=0,j=0;
//     int minlen=INT_MAX;
//     for(char c:s){
//         freq[s[j]]++;
//         if(freq[s[j]]==1){
//             count++;
//         }
//         //jab tak sara distinct chars window ma ha
//         while(count==k){
//             minlen=min(minlen,j-i+1);
//             freq[s[i]]--; // frequency reduce karo
//             if (freq[s[i]] == 0) { // agar char window se bahar ho gaya
//                 count--;//i iterate karenga aab if map == 0 count--
//             }
//             i++;

//         }.
//         j++;
//     }
//     return minlen;
// }
