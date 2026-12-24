#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) {
        int n; 
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        bool ok = true;
        for(int i = 0; i + 1 < n; i++) {
            if(abs(a[i] - a[i + 1]) > 1) {
                ok = false;
                break;
            }
        }

        if(!ok) {
            cout << -1 <<"\n";
            continue;
        }

        int cnt = 0;
        for(int i = 0; i < n; i++) {
            bool left = (i == 0) || (a[i] <= a[i - 1]);
            bool right = (i == n - 1) || (a[i] <= a[i + 1]);
            if(left && right) cnt++;
        }

        cout << cnt << "\n";
    }
    return 0;
}