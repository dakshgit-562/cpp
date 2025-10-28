#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
//better
//time-0(n) space-o(n)

// bool isAnagram(string s,string t){
//     unordered_map<char,int>freq;
//     for(int c:s){
//         freq[c]++;
//     }
//     for(int c:t){
//         freq[c]--;

//     }
//     for(auto it:freq){
//         if(it.second!=0){
//             return false;
//         }

//     }
//     return true;
// }
// int main(){
//     cout << isAnagram("anagram", "nagaram") << endl; // 1
//     cout << isAnagram("rat", "car") << endl;         // 0

// }

//optimal 
//time-0(n) space-o(1)
// bool isAnagram(string s,string t){
//     if(s.length()!=t.length()){
//         return false;
//     }
//     int freq[26]={0};
//     for(char c:s) freq[c-'a']++;
//     for(char c:t) freq[c-'a']--;

//     for(auto it:freq){
//         if(it!=0){
//             return false;
//         }
//     }
//     return true;


    
// }
// int main(){
//     cout << isAnagram("anagram", "nagaram") << endl; // 1
//     cout << isAnagram("rat", "car") << endl;         // 0

// }

//if all upepr lower,upper case symbol present then
//unordered map arrray wala same but freq albhebat ma change
bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
        return false;
    }

    int freq[256] = {0};  // for all ASCII chars

    for (unsigned char c : s) freq[c]++;   // count in s
    for (unsigned char c : t) freq[c]--;   // subtract in t

    for (int it : freq) {
        if (it != 0) return false;  // mismatch
    }
    return true;
}
int main(){
    cout << isAnagram("anagram", "nagaram") << endl; // 1
    cout << isAnagram("RAt","RAT") << endl;         // 0

}