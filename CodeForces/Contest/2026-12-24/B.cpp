#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        vector<string> s(n);
        for(int i = 0; i < n; i++) cin >> s[i];
        
        // 根据字符串内的 # 数量比大小
        sort(s.begin(), s.end(), [](const string& a, const string& b) {
            int ca = count(a.begin(), a.end(), '#');
            int cb = count(b.begin(), b.end(), '#');
            return ca < cb;
        });

        bool ok = true;
        for(int i = 0; i + 1 < n && ok; i++) {
            for(int j = 0; j < m; j++) {
                if(s[i][j] == '#' && s[i + 1][j] != '#') {
                    ok = false;
                    break;
                }
            }
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}