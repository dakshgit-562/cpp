#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;
//brute force is here and optimal is in leetcode
int main() {
    int n, h;
    cout << "Enter number of piles: ";
    cin >> n;

    int piles[1000]; // max 1000 piles, adjust if needed
    cout << "Enter bananas in each pile: ";
    for (int i = 0; i < n; i++) cin >> piles[i];

    cout << "Enter hours Koko has: ";
    cin >> h;

    // find maximum pile
    int maxPile = 0;
    for (int i = 0; i < n; i++) {
        if (piles[i] > maxPile) maxPile = piles[i];
    }

    // brute force speed from 1 to maxPile
    int minSpeed = maxPile; // worst case
    for (int k = 1; k <= maxPile; k++) {
        int totalHours = 0;
        for (int i = 0; i < n; i++) {
            // ceil division without math library
            if (piles[i] % k == 0) totalHours += piles[i] / k;
            else totalHours += (piles[i] / k) + 1;
        }

        if (totalHours <= h) {
            minSpeed = k;
            break; // first speed that works
        }
    }

    cout << "Minimum eating speed: " << minSpeed << endl;

    return 0;
}
