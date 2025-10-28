#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
// vector<int>findElement(vector<int>&arr){
//     int n=arr.size();
//     int repeated=-1,missing=-1;
//     vector<int>freq(n+1,0);
//     for(int i=0;i<=n;i++){
//         freq[arr[i]]++;
//     }
//     for(int i=1;i<n;i++){
//         if(freq[i]==0){
//             missing=i;
//         }
//         else if(freq[i]==2){
//             repeated=i;
//         }
//     }
//     return {missing,repeated};
// }
// int main() {
//     vector<int> arr = {1, 3, 3, 4, 5};
//     vector<int> result = findElement(arr);

//     cout << "Missing: " << result[0] << endl;
//     cout << "Repeated: " << result[1] << endl;

//     return 0;
// }

//optimal

pair<int,int> findMissingRepeating(vector<int>&arr) {
    long long n=arr.size();
    long long S=0, S2=0;
    for(int x:arr){
        S += x;
        S2 += 1LL * x * x;

    }
    long long S_n = n * (n + 1) / 2;
    long long S2_n = n * (n + 1) * (2 * n + 1) / 6;

    long long val1 = S - S_n;      
    long long val2 = S2 - S2_n;

    val2=val2/val1;  //(r+m)
    long long repeating = (val1 + val2) / 2;
    long long missing = repeating - val1;

    return { (int)missing, (int)repeating };
}

int main() {
    vector<int> arr = {3, 1, 3};
    auto ans = findMissingRepeating(arr);
    cout << "Missing: " << ans.first << ", Repeating: " << ans.second;
    return 0;
}