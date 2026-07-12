#include <iostream>
#define int long long
using namespace std;

const int N = 1010;
int a[N][N];
int x[N], y[N];
int n, m, k, w;
int visited[N][N];

int cnt = 0;

bool check(int p) {
    int tol = 1 << k;
    
    // 枚举每一只蜜蜂的选择
    for(int mi = 0; mi < tol; mi++) {
        cnt++;
        int sum = 0;

        for(int i = 1; i <= k; i++) {
            if(mi & (1 << i - 1)) {
                // 上下采摘
                int l = max((long long)1, x[i] - p);
                int r = min(n, x[i] + p);

                for(int h = l; h <= r; h++) {
                    if(visited[h][y[i]] != cnt) {
                        visited[h][y[i]] = cnt;
                        sum += a[h][y[i]];
                    }
                }
            } else {
                // 左右采摘
                int l = max((long long)1, y[i] - p);
                int r = min(m, y[i] + p);

                for(int h = l; h <= r; h++) {
                    if(visited[x[i]][h] != cnt) {
                        visited[x[i]][h] = cnt;
                        sum += a[x[i]][h];
                    }
                }
            }
        }

        if (sum >= w) {
            return true;
        }
    }
    return false;
}

void solve() {
    cin >> n >> m >> k >> w;
    // 洛谷花园
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }
    // 蜜蜂位置
    for(int i = 1; i <= k; i++) {
        cin >> x[i] >> y[i];
    }

    int left = 0;
    int right = max(n, m);

    if (!check(right)) {
        cout << "Impossible\n";
        return;
    }

    while (left < right) {
        int mid = (left + right) / 2;

        if (check(mid)) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }

    cout << left << '\n';

}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    solve();
    return 0;
}