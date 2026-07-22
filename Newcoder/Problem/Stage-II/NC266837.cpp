#include <iostream>
using namespace std;

const int N = 2e5 + 10;
int a[N];
int pre[N];

// 预处理前缀和即可
// 前缀和 相邻元素发生变化的次数
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    pre[1] = 0;
    for(int i = 2; i <= n; i++) {
        pre[i] = pre[i - 1] + (a[i] != a[i - 1]);
    }
    while(m--) {
        int l, r;
        cin >> l >> r;
        int cnt = 0; // 记录个数
        for(int i = l; i <= r; i++) {
            cnt = pre[r] - pre[l] + 1;
        }
        cout << cnt << endl;
    }
    return 0;
}