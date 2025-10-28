#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
string longestWord(string s) {
    int n = s.size();
    int maxlen = 0, currlen = 0;
    int currstart = 0, maxstart = 0;

    for (int i = 0; i <= n; i++) {
        if (i < n && s[i] != ' ') {
            // Still inside a word
            if (currlen == 0) currstart = i; 
            currlen++;
        } else {
            // End of a word (space or end of string)
            if (currlen > maxlen) {
                maxlen = currlen;
                maxstart = currstart;
            }
            currlen = 0;
        }
    }
    return s.substr(maxstart, maxlen);
}

int main() {
    string s = "I love programming very much";
    cout << "Longest word: " << longestWord(s) << endl;
    return 0;
}
