#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <unordered_set>
using namespace std;

// int longestsubstring(string s) {
//     int n = s.length();
//     int maxlen = 0;

//     for (int i = 0; i < n; i++) {
//         unordered_set<char> st; // stores unique chars in current substring
//         for (int j = i; j < n; j++) {
//             if (st.find(s[j]) != st.end()) {
//                 break; // repeat found
//             }
//             st.insert(s[j]);
//             maxlen = max(maxlen, j - i + 1);
//         }
//     }

//     return maxlen;
// }

// int main() {
//     string s = "abcabcbb";
//     cout << "Longest substring length = " << longestsubstring(s) << endl;
//     return 0;
// }

int longestSubstring(string s){
    int n=s.length();
    int maxlen=0;
    int i=0,j=0;
    unordered_set<char>st;
    while(j<n){
        if(st.find(s[j])!=st.end()){
            st.erase(s[i]);
            i++;
        }
        st.insert(s[j]);
        maxlen=max(maxlen,j-i+1);
        j++;
    }
    return maxlen;
}
int main() {
    string s = "abcabcbb";
    cout << "Longest substring length = " << longestSubstring(s) << endl;
    return 0;
}