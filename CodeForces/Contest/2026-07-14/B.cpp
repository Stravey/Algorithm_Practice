#include <iostream>
#include <vector>
#define int long long
using namespace std;

int T;

void solve() {
    int n, sum = 0;
    cin >> n;
    bool flag = true;
    for(int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        sum += x;
        // 至少需要这么多本书
        int need = i * (i + 1) / 2;
        if(sum < need) {
            flag = false;
        }
    }
    if(flag) {
        puts("Yes\n");
    } else {
        puts("No\n");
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