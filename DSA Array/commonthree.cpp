#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <bits/stdc++.h>
using namespace std;
/*vector<int>commonThree(vector<int>arr1,vector<int>arr2,vector<int>arr3){
    int i=0,j=0,k=0;
    vector<int>result;
    int n=arr1.size();
    int m=arr2.size();
    int o=arr3.size();
    
    while(i<n  && j<m && k<o ){
        if(arr1[i] == arr2[j] && arr2[j] == arr3[k]){
            result.push_back(arr1[i]);
            i++,j++, k++;
        }
        else if(arr1[i]<arr2[j]){
            i++;
        }
        else if(arr2[j]<arr3[k]){
            j++;
        }
        else{
            k++;
        }

    }
    return result;

}
int main(){
    vector<int> arr1 = {1, 5, 10, 20, 40, 80};
    vector<int> arr2 = {6, 7, 20, 80, 100};
    vector<int> arr3 = {3, 4, 15, 20, 30, 70, 80, 120};

    vector<int> ans = commonThree(arr1, arr2, arr3);

    cout << "Common elements: ";
    for (int x : ans) cout << x << " ";
    return 0;
}
*/
// vector<int>commonThree(vector<int>arr1,vector<int>arr2,vector<int>arr3){
//     unordered_map<int,int>mp;
//     vector<int>result;
//     for(int x:arr1){
//         if(mp[x]==0){
//             mp[x]=1;
        
//         }
//     }
//     for(int x:arr2){
//         if(mp[x]==1){
//             mp[x]=2;
//         }

//     }
//     for(int x:arr3){
//         if(mp[x]==2){
//             mp[x]=3;
//             result.push_back(x);
//         }
//     }
//     return result;
// }
// int main(){
//     vector<int> arr1 = {1, 5, 10, 20, 40, 80};
//     vector<int> arr2 = {6, 7, 20, 80, 100};
//     vector<int> arr3 = {3, 4, 15, 20, 30, 70, 80, 120};

//     vector<int> ans = commonThree(arr1, arr2, arr3);

//     cout << "Common elements: ";
//     for (int x : ans) cout << x << " ";
//     return 0;
// }

vector<int>commonThree(vector<int>arr1,vector<int>arr2,vector<int>arr3){
    unordered_map<int,int>mp;
    vector<int>result;
    for(int x:arr1){
        if(mp[x]==0){
            mp[x]==1;
        }
    }
    for(int x:arr2){
        if(mp[x]==1){
            mp[x]==2;
        }
    }
    for(int x:arr3){
        if(mp[x]==2){
            mp[x]==3;
        }
        result.push_back(x);
    }
    return result;

}
int main(){
    vector<int> arr1 = {1, 5, 10, 20, 40, 80};
    vector<int> arr2 = {6, 7, 20, 80, 100};
    vector<int> arr3 = {3, 4, 15, 20, 30, 70, 80, 120};

    vector<int> ans = commonThree(arr1, arr2, arr3);

    cout << "Common elements: ";
    for (int x : ans) cout << x << " ";
    return 0;
}

