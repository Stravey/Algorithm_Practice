#include <iostream>
#define int long long
using namespace std;

int T;

void solve() {
    int n;
    string s;
    cin >> n >> s;
    // 统计字符串中 最长的连续 # 的中 # 的个数
    int cur = 0;
    int maxx = 0;
    for(char c : s) {
        if(c == '#') {
            cur++;
            maxx = max(cur, maxx);
        } else {
            cur = 0;
        }
    }
    cout << (maxx + 1) / 2 << endl;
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