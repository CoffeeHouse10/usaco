//
// Created by Alex Lu on 8/30/25.
//

// ---------- WORKING ----------

#include <bits/stdc++.h>

using namespace std;

int main() {

    long long n;
    cin >> n;
    vector<long long> cows(n);
    for (int i = 0; i < n; i++) {
        cin >> cows[i];
    }

    sort(cows.begin(), cows.end());

    long long res = 0;
    long long total = 0;

    for (int i=0; i < n; i++) {
        long long r = n - i; //total cows willing to pay
        long long money = r * cows[i];

        if (money > total) {
            total = money; // revenue
            res = cows[i]; // tuition
        }
    }

    cout << total << " ";
    cout << res << endl;
    return 0;
}