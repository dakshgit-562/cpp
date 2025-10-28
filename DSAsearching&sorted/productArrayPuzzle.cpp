#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
// vector<long long>productExceptSelf(vector<long long>&arr){
//     int n=arr.size();
//     vector<long long>res(n);
//     for(int i=0;i<n;i++){
//         long long  product=1;
//         for(int j=0;j<n;j++){
//             if(i!=j){
//                 product*=arr[j];
//             }
//         }
//         res[i]=product;
//     }
//     return res;
// }
// int main(){
//     vector<long long> arr = {1, 2, 3, 4};
//     vector<long long> result = productExceptSelf(arr);

//     for (auto val : result)
//         cout << val << " ";
// }


vector<long long> productExceptSelf(vector<long long>& arr) {
    int n = arr.size();
    vector<long long> res(n, 1);

    long long prefix = 1;
    for (int i = 0; i < n; i++) {
        res[i]=prefix;
        prefix *= arr[i];
    }

    long long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        res[i] *= suffix;
        suffix *= arr[i];
    }

    return res;
}

int main() {
    vector<long long> arr = {1, 2, 3, 4};
    vector<long long> result = productExceptSelf(arr);

    for (auto val : result)
        cout << val << " ";
}