#include <iostream>
#include <algorithm>
using namespace std;

const int N = 2e5 + 10;
int a[N];
// int b[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, x, y;
    cin >> n >> x >> y;
    for(int i = 0; i < n; i++) cin >> a[i];
    // 计数大于 y 的知识点数
    int cnt = 0;
    for(int i = 0; i < n; i++) {
        if(a[i] > y) {
            cnt++;
        }
    }
    cout << cnt * 3 << endl;
    return 0;
}