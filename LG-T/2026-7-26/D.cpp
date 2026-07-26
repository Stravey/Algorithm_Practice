#include <iostream>
#include <vector>
#include <climits>

using namespace std;
using i64 = long long;

void solve() {
    i64 n, m;
    cin >> n >> m;
    // 二维数组 a
    vector<vector<i64>> a(n, vector<i64>(m));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    char p;
    cin >> p;
    // cnt： 0 1 2 3
    int cnt = p - 'A';
    while(cnt--) {
        int r = a.size();
        int c = a[0].size();

        vector<vector<i64>> b(r - 1, vector<i64>(c - 1));

        for(int i = 0; i < r - 1; i++) {
            for(int j = 0; j < c - 1; j++) {
                // 核心公式
                b[i][j] = a[i][j] * a[i + 1][j + 1] - a[i + 1][j] * a[i][j + 1];
            }
        }
        
        a = move(b);
    }

    int rows = a.size();
    int cols = a[0].size();
    cout << rows << " " << cols << endl;

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(j > 0) {
                cout << " ";
            }
            cout << a[i][j];
        }
        cout << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    solve();
    return 0;
}