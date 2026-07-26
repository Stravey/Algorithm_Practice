#include <iostream>
#include <vector>
using namespace std;
using i64 = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    i64 n, t;
    cin >> n >> t;
    vector<int> p(n);
    for(int i = 0; i < n; i++) {
        cin >> p[i];
    }
    i64 ans = 0;
    for(int i = 0; i < n; i++) {
        if(p[i] == t) {
            ans += 2;
        } else if(abs(p[i] - t) == 1 || abs(p[i] - t) == 2) {
            ans ++;
        }
    }
    cout << ans << endl;
    return 0;
}