#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, V;
    cin >> n >> V;

    long long cnt = 1;
    long long ans = 0;

    for (int i = 0; i < n; ++i) {
        int v;
        cin >> v;

        if (ans + v <= V) {
            ans += v;
        } else {
            ++cnt;
            ans = v;
        }
    }

    cout << cnt << '\n';
    return 0;
}