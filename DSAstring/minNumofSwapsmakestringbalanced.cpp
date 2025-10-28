#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <unordered_set>
#include <queue>
using namespace std;

int minswaps(string s){
    int n=s.length();
    vector<int>openIndex;
    for(int i=0;i<n;i++){
        if(s[i]=='['){
            openIndex.push_back(i);
        }
    }
    int idx=0;
    int swaps=0;
    int count=0;
    for(int i=0;i<n;i++){
        if(s[i]=='['){
            count++;
            idx++;

        }
        else{
            count--;
            if(count<0){
                swaps+=openIndex[idx]-i;
                count=1;
                idx++;
            }

        }
    }
    return swaps;

}
int main() {
    string s;
    cin >> s; // example: []][][
    cout << minswaps(s) << endl;
}


