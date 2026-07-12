#include <iostream>
#include <algorithm>
#include <cmath>
#define int long long
using namespace std;

// 枚举超时
void solve() {
    int n, cnt = 0;
    cin >> n;

    // for(int i = 0; i * i < n; i++) {
    //     int a = pow(2, i);
    //     for(int j = 0; j < n; j++) {
    //         int b = j * j;
    //         if(a + b <= n) {
    //             cnt++;
    //         }
    //     }
    // }
    
    int ans = 0;
    int power = 2;

    for(int x = 1; power < n; x++) {
        int res = n - power;

        int y = sqrtl((long double) res);

        // 防止浮点数误差
        while((y + 1) * (y + 1) <= res) {
            ++y;
        }

        while(y * y > res) {
            --y;
        }

        ans += y;
        power *= 2;
    }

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