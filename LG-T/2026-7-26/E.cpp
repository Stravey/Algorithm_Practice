// 70 % 
#include <iostream>
#include <vector>
#include <set>

using namespace std;
using i64 = long long;
i64 T;

// void check(i64 p, i64&x, i64&y, i64& ans) {
//     bool xs = (x % p == 0);
//     bool ys = (y % p == 0);
//     // p 恰好是一个数的质因子
//     if(xs ^ ys) {
//         ans *= p;
//     }
//     while(x % p == 0) {
//         x /= p;
//     }
//     while(y % p == 0) {
//         y /= p;
//     }
// }

// void solve() {
//     i64 x, y;
//     cin >> x >> y;
//     i64 ans = 1;
//     check(2, x, y, ans);
//     for (i64 p = 3; p <= x / p || p <= y / p; p += 2) {
//         check(p, x, y, ans);
//     }
//     if(x != y) {
//         if(x > 1) {
//             ans *= x;
//         }
//         if(y > 1) {
//             ans *= y;
//         }
//     }
//     cout << ans << endl;
// }

void add(i64 n, set<i64>& s) {
    for (i64 i = 2; i * i <= n; i++)
        if (n % i == 0) { s.insert(i); while (n % i == 0) n /= i; }
    if (n > 1) s.insert(n);
}

void solve() {
    i64 x, y;
    cin >> x >> y;
    set<i64> a, b;
    add(x, a);
    add(y, b);
    i64 ans = 1;
    for(i64 p : a) {
        if(!b.count(p)) {
            ans *= p;
        }
    }
    for(i64 p : b) {
        if(!a.count(p)) {
            ans *= p;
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