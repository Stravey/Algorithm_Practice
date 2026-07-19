#include <iostream>
using namespace std;

using i64 = long long;
i64 T;

void sol() {
    i64 n, m;
    cin >> n >> m;
    
    if(m == 0) {
        if(n == 0) {
            cout << -1 << endl;
        } else {
            cout << 0 << " " << n << endl;
        }
    } else {
        if(n > 2 * m) {
            cout << m << " " << n - m << endl;
        } else {
            cout << -1 << endl;
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> T;
    while(T--) {
        sol();
    }
    
    return 0;
}