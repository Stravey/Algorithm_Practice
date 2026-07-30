#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    string s;
    cin >> s;
    int L = -1, R = -1;
    for(int i = 0; i < n; i++){
        if(s[i] == '1') {
            if(L == -1) {
                L = i;
            }
            R = i;
        }
    }
    int ans = 0;
    if(L > 0) {
        ans++;
    }
    if(R < n - 1) {
        ans++;
    }
    cout << ans << endl;
    return 0;
}