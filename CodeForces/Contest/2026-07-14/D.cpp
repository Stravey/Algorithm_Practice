#include <iostream>
#include <vector>
#define int long long
using namespace std;

int T;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    vector<bool> c(n + 1, false);
    for(int i = 0; i < m; i++) {
        int b;
        cin >> b;
        c[b] = true;
    }
    int ans = 0;
    int cnt = 0;
    for(int i = 1; i <= n; i++) {
        cnt += a[i];
        if(c[i]) {
            ans += abs(cnt);
            cnt = 0;
        }
    }
    ans += cnt;
    cout << ans << endl;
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