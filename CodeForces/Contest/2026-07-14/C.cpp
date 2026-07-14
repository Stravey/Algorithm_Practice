#include <iostream>
#include <vector>
#define int long long
using namespace std;

int T;

// gcd模板
int gcd(int a, int b) {
    while(b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    bool flag = true;
    vector<int> p(n + 1);
    for(int i = 1; i <= n; i++) cin >> p[i];
    
    int g = gcd(x, y);

    // 每次一个元素的位置只能移动 x 或 y 格 
    // 因此它所在位置对 gcd(x, y) 取模的结果不会改变
    for(int i = 1; i <= n; i++) {
        if((p[i] - i) % g != 0) {
            flag = false;
        }
    }

    if(flag) {
        puts("Yes");
    } else {
        puts("No");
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