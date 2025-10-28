#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
int longestSubstringContainsKdistinct(string s, int k) {
    int n = s.length();
    if (n == 0 || k == 0) return 0;

    unordered_map<char, int> freq;
    int maxlen = 0;
    int i = 0;

    for (int j = 0; j < n; j++) {
        freq[s[j]]++;

        while ((int)freq.size() > k) {
            freq[s[i]]--;
            if (freq[s[i]] == 0) {
                freq.erase(s[i]);
            }
            i++;
        }
        maxlen = max(maxlen, j - i + 1);
    }

    return maxlen;
}

int main() {
    string s = "eceba";
    int k = 2;
    cout << "Longest substring length = " 
         << longestSubstringContainsKdistinct(s, k) << endl;
    return 0;
}


