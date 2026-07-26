#include <iostream>
#include <vector>

using namespace std;
using i64 = long long;
i64 T;

void solve() {
    i64 n, m;
    cin >> n >> m;
    vector<i64> dp(m + 1, 0);
    vector<pair<int, int>> a;

    for(int i = 0; i < n; i++) {
        i64 w, c;
        i64 v;
        cin >> w >> v >> c;
        if(c == 1) {
            // 0-1背包
            for(int j = m; j >= w; j--) {
                dp[j] = max(dp[j], dp[j - w] + v);
            }
        } else {
            // 物品无限多
            a.emplace_back(w, v);
        }
    }

    // 结果
    i64 ans = dp[m];
    for(const pair<int, int>& x : a) {
        int w = x.first;
        int v = x.second;
        for(int i = 1; i * w <= m; i++) {
            int used = i * w;
            ans = max(ans, dp[m - used] + 1LL * i * v);
        }
    }
    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> T;
    while(T--) {
        solve();
    }    
    return 0;
}