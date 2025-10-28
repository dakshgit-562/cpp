#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
vector<vector<string>> groupAnagram(vector<string>& strs) {
    unordered_map<string, vector<string>> mp;

    for (string s : strs) {
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }

        // build key
        string key = "";
        for (int i = 0; i < 26; i++) {
            key += "#" + to_string(freq[i]);
        }

        mp[key].push_back(s);
    }

    vector<vector<string>> result;
    for (auto &it : mp) {
        result.push_back(it.second);
    }
    return result;
}

int main() {
    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    vector<vector<string>> ans = groupAnagram(strs);

    for (auto group : ans) {
        for (auto word : group) {
            cout << word << " ";
        }
        cout << endl;
    }

    return 0;
}