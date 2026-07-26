#include <iostream>
#include <vector>
#include <climits>

using namespace std;
using i64 = long long;

void solve() {
    i64 n, m;
    cin >> n >> m;
    i64 minn = LLONG_MAX;
    for(int i = 1; i <= n; i++) {
        i64 maxx = LLONG_MIN;
        for(int j = 1; j <= m; j++) {
            i64 x;
            cin >> x;
            maxx = max(x, maxx);
        }
        minn = min(maxx, minn);
    }
    cout << minn << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    solve();
    return 0;
}