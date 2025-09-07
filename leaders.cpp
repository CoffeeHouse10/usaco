//
// Created by Alex Lu on 9/6/25.
//

#include <bits/stdc++.h>
using namespace std;

int main() {

    // Get everything into their variables
    int N;
    string s;
    cin >> N;
    cin >> s;
    vector<int> v(N);
    for (int i = 0; i < N; i++) {
        cin >> v[i];
    }

    int g_min = N+1, g_max = -1, h_min = N+1, h_max = -1;

    for (int i = 0; i < N; i++) {
        if (s[i] == 'G') {
            g_min = min(g_min, i);
            g_max = max(g_max, i);
        } else {
            h_min = min(h_min, i);
            h_max = max(h_max, i);
        }
    }

    vector<int> g, h;

    for (int i = 0; i < N; i++) {
        if (s[i] == 'G') {
            if (i <= g_min && v[i] - 1 >= g_max) {
                g.push_back(i);
            }
        } else {
            if (i <= h_min && v[i] - 1 >= h_max) {
                h.push_back(i);
            }
        }
    }

    cout << g.size() * h.size() << endl;

}