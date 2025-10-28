#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <unordered_set>
using namespace std;
//better
//first repeat character from last

// string firstRepeated(string s) {
//     unordered_map<string, int> mp;
//     string word = "", ans = "";

//     // Traverse from end to start
//     for (int i = s.length() - 1; i >= 0; i--) {
//         if (s[i] != ' ') {
//             word += s[i];
//         } else {
//             reverse(word.begin(),word.end()); // fix reversed word
//             mp[word]++;
//             if (mp[word] > 1) {
//                 ans = word;
//                 break;
//             }
//             word = "";
//         }
//     }

//     // Check last word (at beginning of string)
//     if (!word.empty() && ans == "") {
//         reverse(word.begin(), word.end());
//         mp[word]++;
//         if (mp[word] > 1) {
//             ans = word;
//         }
//     }

//     return ans;
// }

// int main() {
//     string s = "this is a test this is only a test";
//     cout << "First repeated word: " << firstRepeated(s) << endl;
//     return 0;
// }

//first repeat character from first
//better
// string firstRepeated(string s) {
//     unordered_map<string, int> mp;
//     string word = "", ans = "";

//     // Traverse from end to start
//     for (int i = 0; i <s.length(); i++) {
//         if (s[i] != ' ') {
//             word += s[i];
//         } else {
           
//             mp[word]++;
//             if (mp[word] > 1) {
//                 ans = word;
//                 break;
//             }
//             word = "";
//         }
//     }

//     // Check last word (at beginning of string)
//     if (!word.empty() && ans == "") {
//        reverse(word.begin(),word.end());
//         mp[word]++;
//         if (mp[word] > 1) {
//             ans = word;
//         }
//     }

//     return ans;
// }

// int main() {
//     string s = "this is a test this is only a test";
//     cout << "First repeated word: " << firstRepeated(s) << endl;
//     return 0;
// }

//optimal
// #include <bits/stdc++.h>
// using namespace std;

// string firstRepeated(string s) {
//     unordered_map<string, int> freq;  // stores frequency of each word
//     string word = "";

//     for (char c : s) {
//         if (c != ' ') {
//             word += c;  // build the word
//         } else if (!word.empty()) {
//             freq[word]++;      // update count
//             if (freq[word] == 2) return word; // first word to appear twice
//             word = "";
//         }
//     }

//     // check last word if string doesn't end with space
//     if (!word.empty()) {
//         freq[word]++;
//         if (freq[word] == 2) return word;
//     }

//     return "";  // no repeated word
// }

// int main() {
//     string s = "this is a test this is only a test";
//     cout << "First repeated word: " << firstRepeated(s) << endl;
//     return 0;
// }

