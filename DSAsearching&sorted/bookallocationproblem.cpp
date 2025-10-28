#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
bool isPossible(int A[], int N, int M, int maxPages) {
    int count = 1;
    int pages = 0;

    for (int i = 0; i < N; i++) {
        if (A[i] > maxPages) return false;

        if (pages + A[i] > maxPages) {
            count++;
            pages = A[i];
            if (count > M) return false;
        } else {
            pages += A[i];
        }
    }
    return true;
}

int findPages(int A[], int N, int M) {
    if (M > N) return -1;

    int start = *max_element(A, A + N);
    int end = accumulate(A, A + N, 0);

    for (int maxPages = start; maxPages <= end; maxPages++) {
        if (isPossible(A, N, M, maxPages)) {
            return maxPages; // first valid answer
        }
    }

    return -1;
}

int main() {
    int A[] = {12, 34, 67, 90};
    int N = 4, M = 2;
    cout << "Minimum number of pages: " << findPages(A, N, M);
    return 0;
}
//optimal
// int findPages(int A[], int N, int M) {
//     if (M > N) return -1;

//     int start = 0, end = 0, mid, ans = -1;

//     for (int i = 0; i < N; i++) {
//         start = max(start, A[i]);
//         end += A[i];
//     }

//     while (start <= end) {
//         mid = start + (end - start) / 2;
//         int pages = 0, count = 1;

//         for (int i = 0; i < N; i++) {
//             if (pages + A[i] > mid) {
//                 count++;
//                 pages = A[i]; // new student gets this book
//             } else {
//                 pages += A[i];
//             }


//         if (count <= M) {
//             ans = mid;     // valid distribution, try smaller max
//             end = mid - 1;
//         } else {
//             start = mid + 1; // too small, increase pages
//         }
//     }

//     return ans;
// }

// int main() {
//     int A[] = {12, 34, 67, 90};
//     int N = 4, M = 2;
//     cout << "Minimum number of pages: " << findPages(A, N, M);
//     return 0;
// }

