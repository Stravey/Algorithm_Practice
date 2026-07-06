#include <iostream>
using namespace std;
// 比大小
int main()
{
    int x, y, z;
    cin >> x >> y >> z;
    int ans1 = x + y;
    int ans2 = x + z;
    if(ans1 < ans2) {
        cout << ans1 << endl;
    } else {
        cout << ans2 << endl;
    }
    return 0;
}