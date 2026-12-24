#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        int cur = a;
        if(a >= l && a <= r) {
            cur = r + 1;
        }

        for(int i = 1; i < k; i++) {
            cur += d;
            if(cur >= l && cur <= r) {
                cur = r + 1;
            }
        }

        cout << cur << endl;
    }
    return 0;
}
