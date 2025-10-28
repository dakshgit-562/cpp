#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
using ll = long long;

ll merge_count(vector<long long>& a, vector<long long>& tmp, int left, int mid, int right) {
    int i = left, j = mid, k = left;
    ll inv = 0;
    while (i < mid && j <= right) {
        if (a[i] <= a[j]) {
            tmp[k++] = a[i++];
        } else {
            // a[i] > a[j] -> all elements from i..mid-1 are > a[j]
            tmp[k++] = a[j++];
            inv += (mid - i);
        }
    }
    while (i < mid) tmp[k++] = a[i++];
    while (j <= right) tmp[k++] = a[j++];
    for (int p = left; p <= right; ++p) a[p] = tmp[p];
    return inv;
}

ll merge_sort_count(vector<long long>& a, vector<long long>& tmp, int left, int right) {
    if (left >= right) return 0;
    int mid = left + (right - left) / 2;
    ll inv = 0;
    inv += merge_sort_count(a, tmp, left, mid);
    inv += merge_sort_count(a, tmp, mid + 1, right);
    inv += merge_count(a, tmp, left, mid + 1, right);
    return inv;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n), tmp(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    ll ans = merge_sort_count(a, tmp, 0, n - 1);
    cout << ans << '\n';
    return 0;
}