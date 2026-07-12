#include <iostream>
#include <algorithm>
#define int long long
using namespace std;

const int N = 2e5 + 10;
int a[N];

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n);
    // 行数
    int lines = 0;
    // 页数
    int ans = 0;
    for(int i = 0; i < n; i++) {
        a[i] += 2;
        lines += (a[i] + x - 1) / x;
    }
    ans = (lines + y - 1) / y;
    cout << ans << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    solve();
    return 0;
}