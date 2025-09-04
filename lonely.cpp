#include <bits/stdc++.h>

using namespace std;

int main() {

    int l;
    string s;
    cin >> l >> s;
    int res = 0;
    int l_sh = 0;
    int r_sh = 2;

    while (r_sh != s.length()-1) {

        if (s[l_sh] != s[r_sh] && s[i] != s[r_sh]) {
            //lonely
            res++;
            if (i - l_sh >=0) {
                //space on the left
                l_sh--;
                if (s[l_sh] != s[i-l_sh+1]) {
                    //nope, abort
                    l_sh=1;
                }
            }

            if (i - r_sh >=0) {
                //space on the right
                r_sh++;
                if (s[i-r_sh] != s[i-r_sh+1]) {
                    r_sh=1;
                }

            }

        }
    }

    cout << res << endl;
    return 0;
}