#include <iostream>
#include <vector>
using namespace std;
using i64 = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    i64 x, y;
    cin >> x >> y;
    i64 cnt = 0;
    for(int a = x; a <= y; a++) {
        for(int b = x; b <= y; b++) {
            for(int c = x; c <= y; c++) {
                for(int d = x; d <= y; d++) {
                    if((a * d - b * c) == 0) {
                        cnt++;
                    }
                }
            }
        }
    }
    cout << cnt << endl;
    return 0;
}