#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
//same as book allocation
int findBoard(int A[],int N,int M){
    if(M>N){
        return -1;
    }
    int  st=0, end=0, mid, ans=-1 ;
    for(int i=0;i<N;i++) {
        st = max (st, A[i]) ;
        end+ = A[i];
    }
    while(st < = end){
        int mid = (st+end)/2;
        int board = 0,count = 1;
        for(int i=0 ; i<N ; i++) {
            if(board + A[i]> mid) {
                count++;
                board = A[i];
            }
            else {
                board+ = A[i];
            }
        }
        if(count < = M) {
            ans= mid;
            end = mid-1;
        }
        else {
            st = mid + 1;
        }

    }
    return ans;
}
 int main() {
    int A[] = {1,2,3,4,5,5,6,7,8};
    int N = 4, M = 2;
    cout << "Minimum number of pages: " << findBoard(A, N, M);
    return 0;
}

