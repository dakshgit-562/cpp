#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <bits/stdc++.h>
using namespace std;
//optimal
/*vector<int>unionofTwo(vector<int>arr1,vector<int>arr2){
    int m=arr1.size();
    int n=arr2.size();
   
    unordered_set<int>st;
    for(int x:arr1){
        st.insert(x);
    }
    for(int x:arr2){
        st.insert(x);
    }
    vector<int>result(st.begin(),st.end());
    return result;
}
int main(){
     vector<int> arr1 = {1, 2, 3, 4, 5};
    vector<int> arr2 = {3, 4, 5, 6, 7};

    vector<int> result = unionofTwo(arr1, arr2);

    cout << "Union of two arrays: ";
    for (int x : result) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}*/

//also by two pointer
void movezeroes(vector<int>&arr){
    int n=arr.size();
    int i=0;
    for(int j=0;j<n;j++){
        if(arr[j]!=0){
            swap(arr[i],arr[j]);
            i++;
        }

    }
    
}
int main() {
    vector<int> arr = {0, 1, 0, 3, 12};

    movezeroes(arr);

    cout << "Array after moving zeroes: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
