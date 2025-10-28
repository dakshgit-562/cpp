#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;

int transform(string s,string t){
    int n=s.length();
    int m = t.length();
    int i=n-1,j=m-1;
    int operation=0;
    while(i>=0 && j>=0){
        if(s[i]==t[j]){
            i--;
            j--;

        }
        else{
            operation++;
            i--;
        }

    }
    while(i>=0){
        operation++;
        i--;
    }
    if (j >= 0) return -1;

    return operation;
}
int main() {
    string s = "abcde";
    string t = "ace";
    cout << "Minimum operations = " << transform(s, t) << endl;
    return 0;
}

//same with unordered_map



