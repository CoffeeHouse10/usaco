//
// Created by Alex Lu on 8/30/25.
//

#include <bits/stdc++.h>

using namespace std;

int main() {

    long long cows;
    long long candies;
    cin >> cows >> candies;

    vector<long long> cow_heights(cows);
    vector<long long> candies_heights(candies);
    for (int i = 0; i < cow_heights.size(); i++) {cin >> cow_heights[i];}
    for (int i = 0; i < candies_heights.size(); i++) {cin >> candies_heights[i];}
    sort(cow_heights.begin(), cow_heights.end());
    sort(candies_heights.begin(), candies_heights.end());

    for (int c = 0; c < candies_heights.size(); c++) {
        long long base = 0; // bottom of current candy cane
        long long height = candies_heights[c];

        for (int i = 0; i < cow_heights.size(); i++) {
            if (cow_heights[i] > base) {
                long long eat = min(cow_heights[i] - base, height);
                cow_heights[i] += eat;
                base += eat;
                height -= eat;
                if (height == 0) break; //no more
            }
        }
    }

    for (long long cow : cow_heights) {
        cout << cow << "\n";
    }

    return 0;
}