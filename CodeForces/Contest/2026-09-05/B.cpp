#include <iostream>
#include <string>
#include <vector>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    vector<long long> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];

    int odd = 0;
    int mod_0 = 0;
    int mod_2 = 0;

    for(long long x : a) {
        if(x % 2 == 1) {
            ++odd;
        } else if(x % 4 == 0) {
            ++mod_0;
        } else {
            ++mod_2;
        }
    }

    cout << max(max(odd, mod_0), mod_2) << endl;

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
