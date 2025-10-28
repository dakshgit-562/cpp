#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;

// string oddlargest(string s){

//     for(int i=s.size()-1;i>=0;i--){
//         if((s[i]-'0')%2!=0){
//             return s.substr(0,i+1);

//         }
//     }
//     return "";
// }
// int main(){
//     string s="288989";
//     cout<<oddlargest(s)<<endl;
//     return 0;
// }


//longest common prefix'
// string longestcommonprefix(vector<string>& str){
//     if(str.empty()) return "";
//     sort(str.begin(),str.end());
//     int n=str.size();    
//     string first=str[0];
//     string last=str[n-1];
//     int i=0;
//     while(i<first.size() && i<last.size() && first[i]==last[i]){
//         i++;
//     }
//     return first.substr(0,i);

// }
// int main(){
//     vector<string>str={"flower","flrst","flat","float"};
//     cout<<longestcommonprefix(str)<<endl;
//     return 0;
// }

//Convert String to Uppercase/Lowercase without using built-in functions
#include <iostream>
using namespace std;

// int main() {
//     char str[] = "HelloWorld";   // predefined string

//     // Convert to Uppercase
//     for (int i = 0; str[i] != '\0'; i++) {
//         if (str[i] >= 'a' && str[i] <= 'z') {
//             str[i] = str[i] - 32;   // lowercase → uppercase
//         }
//     }
//     cout << "Uppercase: " << str << endl;
//     char str2[] = "HelloWorld";  

//     // Convert to Lowercase
//     for (int i = 0; str2[i] != '\0'; i++) {
//         if (str2[i] >= 'A' && str2[i] <= 'Z') {
//             str2[i] = str2[i] + 32;   // uppercase → lowercase
//         }
//     }
//     cout << "Lowercase: " << str2;

//     return 0;
// }

//removing whitespacing

int main(){
    char str[]="HEllo world";
    int i=0,j=0;
    while(str[i]!='\0'){
        if(str[i]!=' '){
            str[j]=str[i];
            j++;
        }
        i++;
    }
    str[j]='\0';
    cout<<"after removing whitespacing"<<str<<endl;
    return 0;

}
