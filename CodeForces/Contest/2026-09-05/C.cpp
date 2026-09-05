#include <iostream>
#include <string>
#include <vector>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> p;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] == 1) {
            p.push_back(i);
        }
    }

    int l = 0;
    int r = n - 1;

    while (l < n && a[l] == 0) l++;
    while (r >= 0 && a[r] == 0) r--;

    if (l < n) {
        // 加入最左和最右可以作为端点的位置
        p.insert(p.begin(), l);
        p.push_back(r);
        l = p[0];
        r = p[1];
        // 找相邻端点之间的最大距离
        for (int i = 1; i < (int)p.size(); i++) {
            if (p[i] - p[i - 1] > r - l) {
                l = p[i - 1];
                r = p[i];
            }
        }
    }

    // 先把所有-1变成 0
    for (int i = 0; i < n; i++) {
        if (a[i] == -1) {
            a[i] = 0;
        }
    }

    // 最优区间的两个端点变成1
    if (l < n) {
        a[l] = 1;
        a[r] = 1;
    }

    for (int x : a) {
        cout << x << ' ';
    }
    cout << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
