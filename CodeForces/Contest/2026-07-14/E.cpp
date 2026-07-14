#include <iostream>
#include <cstring>
#include <vector>
#define int long long
using namespace std;

int T;

void solve() {
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;

    // a 表示 前 i 个相邻字符相同的个数
    vector<int> a(n + 1, 0);
    for(int i = 2; i <= n; i++) {
        a[i] = a[i - 1];
        if(s[i - 2] == s[i - 1]) {
            a[i]++;
        }
    }

    while(q--) {
        int l, r, k;
        cin >> l >> r >> k;
        // [l,r] 中相邻字符相同的位置数量
        int cnt = a[r] - a[l];
        int minn = (cnt + 1) / 2;
        if(minn <= k) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> T;
    while(T--) {
        solve();
    }
    return 0;
}