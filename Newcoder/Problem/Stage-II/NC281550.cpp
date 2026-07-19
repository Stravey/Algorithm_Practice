#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u128 = unsigned int long long;

i64 T;

void sol() {
    i64 x, y, a, b, c, d;
    cin >> x >> y >> a >> b >> c >> d;
    
    // Y轴方向可达步长的最大公约数
    i64 g_y = __gcd(a, b);
    // X轴方向可达步长的最大公约数
    i64 g_x = __gcd(c, d);
    
    if(x % g_x == 0 && y % g_y == 0) {
        puts("YES");
    } else {
        puts("NO");
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> T;
    while(T--) {
        sol();
    }
    return 0;
}
