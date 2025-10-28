#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;

//reverse the string 
/*string reversestr(string &s){
    string res;
    for(int i=s.length()-1;i>=0;i--){
        res+=s[i];
    }
    return res;
}
int main() {
    string s = "abdcfe";
    string res = reversestr(s);
    cout << res;
    return 0;
}*/

// string reverseStr(string &s){
//     int n=s.length();
//     int i=0,j=n-1;
//     while(i<j){
//         swap(s[i],s[j]);
//         i++,j--;
//     }
//     return s;
// }
// int main() {
//     string s = "abdcfe";
//     cout << reverseStr(s);
//     return 0;
// }
// string reverseStr(string &s){
//     int n=s.length();
//     stack<char>st;
//     for(int i=0;i<n;i++){
//         st.push(s[i]);
//     }
//     string ans = "";
//     while (!st.empty()) {
//         ans.push_back(st.top());
//         st.pop();
//     }
//     return ans;
// }

// int main() {
//     string s = "abdcfe";
//     cout << reverseStr(s);
//     return 0;
// }


// palindrome check

// bool isPalindrome(string s) {
//     int n=s.length();
//     int i=0,j=n-1;
//     while(i<j){
//         if(s[i]!=s[j]){
//             return false;
//         }
//         i++;
//         j--;
//     }
//     return true;
// }
// int main() {
//     string s = "madam";
//     if (isPalindrome(s))
//         cout << s << " is a palindrome";
//     else
//         cout << s << " is NOT a palindrome";
//     return 0;
// }



// bool ispalindrome(string s){
//     int n =s.length();
//     stack<char>st;
//     for(int i=0;i<n;i++){
//         st.push(s[i]);
//     }
//     string ans="";
//     while(!st.empty()){
//         ans.push(st.top());
//         st.pop();
        
//     }
//     return(ans==s);
// }
// int main() {
//     string s = "madam";
//     if (ispalindrome(s))
//         cout << s << " is a palindrome";
//     else
//         cout << s << " is NOT a palindrome";
//     return 0;
// }


//count duplicate in the string 
// string printDuplicates(string s) {
    // int n=s.length();
    // sort(s.begin(),s.end());
// 
    // for(int i=0;i<n;i++){
        // int count=1;
        // while(i+count<n && s[i]==s[i+count]){
            // count++;
        // }
        // if(count>1){
            // cout<<s[i]<<" ->"<<count<<"times"<<endl;
        // }
        // i+=count;
    // }
    // return 0;
    // 
// 
// }
// int main() {
//     string str = "geeksforgeeks";
//     printDuplicates(str);
//     return 0;
// }


//optimal
// string printDuplicates(string s) {
//     int n=s.length();
//     unordered_map<char,int>freq;
//     for(int c:s){
//         freq[c]++;
//     }
//     for(auto it:freq){
//         if(it.second>1){
//             cout<<it.first<<"->"<<it.second<<"times"<<endl;

//         }

//     }
// }
// int main() {
//     string s = "geeksforgeeks";

//     printDuplicates(s);

//         return 0;
// }
//check whether one string is rotation of other

//optimal
// bool isrotation(string s1,string s2){
//     if(s1.length()!=s2.length()){
//         return false;
//     }
//     string temp=s1+s1;
//     if(temp.find(s2)!=string::npos){
//         return true;
//     }
//     return false;
// }
// int main() {
//     string s1 = "abcd";
//     string s2 = "cdab";
//     if (isrotation(s1, s2)) {
//         cout << s2 << " is rotation of " << s1;
//     } else {
//         cout << s2 << " is NOT rotation of " << s1;
//     }
// }

//brute

// bool isrotation(string s1,string s2){
//     int n=s1.length();
//     if(n!=s2.length()){
//         return false;


//     }
//     for(int i=0;i<s1.length();i++){
//         bool match=true;
//         for(int j=0;j<s2.length();j++){
//             if(s1[(i+j)%n]!=s2[j]){
//                 match=false;
//                 break;
//             }
//         }
//         if(match){
//             return true;
//         }
        
//     }
//     return false;
    
    
// }
// int main() {
//     string s1 = "abcd";
//     string s2 = "cdab";
//     if (isrotation(s1, s2)) {
//         cout << s2 << " is rotation of " << s1;
//     } else {
//         cout << s2 << " is NOT rotation of " << s1;
//     }
// }

//remove outermost parenthesis
// string removeOuterParentheses(string s){
//     string result="";
//     int balance=0;
//     for(char c:s){
//         if(c=='('){
//             if(balance>0)result+=c;
//             balance++;
//         }
//         else{
//             balance--;
//             if(balance>0) result+=c;
//         }

//     }
//     return result;
// }

// int main() {
//     string s = "(()())(())";
//     cout << removeOuterParentheses(s); // Output: ()()()
// }

string removeOuterParentheses(string s){
    string result="";
    int balance=0;
    stack<char>st;
    for (char c : s) {
        if (c == '(') {
            if (!st.empty()) {
                result += c;  // agar stack empty nahi hai, to ye outermost nahi hai
            }
            st.push(c);
        } else { // c == ')'
            st.pop();
            if (!st.empty()) {
                result += c;  // agar stack empty nahi hai, to ye outermost nahi hai
            }
        }
    }
    return result;
}

int main() {
    string s = "(()())(())";
    cout << removeOuterParentheses(s);  // Output: ()()()
}