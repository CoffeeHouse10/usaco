//
// Created by Alex Lu on 9/6/25.
//

// ---------- WORKING ----------

#include <bits/stdc++.h>
using namespace std;

int main() {

    //Get the files ready
    freopen("cowroute.in", "r", stdin);
    freopen("cowroute.out", "w", stdout);

    int A, B, N;
    cin >> A >> B >> N;
    // A is Bessie's farm, B is Bessie's destination, N is the number of planes

    int res = 999999999;
    //We are only returning an int for the final cost of the cheapest flight.

    for (int i = 0; i < N; i++) {
        // Line 1
        int route_cost, cities;
        cin >> route_cost >> cities;

        // Loop over each route

        bool bessies = false; // If plane lands at Bessie's
        for (int j = 0; j < cities; j++) {
            int city;
            cin >> city;

            if (city == A) {
                //Lands at Bessie's farm
                bessies = true;
            } else if (city == B && bessies) {
                res = min(res, route_cost);
            }

        }
    }

    // check if usaco is pulling a fast one or not
    if (res == 999999999) {
        cout << "-1" << endl;
    } else {
        cout << res << endl;
    }
}