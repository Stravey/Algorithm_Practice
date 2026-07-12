#include <iostream>
#define int long long
using namespace std;

int dp[61][2];

void solve() {
    int n;
    cin >> n;
    
    // dp[i][0] : 走到第i阶 最后一步走1阶
    // dp[i][1] : 走到第i阶 最后一步走2阶
    dp[0][0] = 1;

    for(int i = 1; i <= n; i++) {
        dp[i][0] = dp[i - 1][0] + dp[i - 1][1];

        if(i >= 2) {
            dp[i][1] = dp[i - 2][0];
        }
    }

    cout << dp[n][0] + dp[n][1] << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    solve();
    return 0;
}