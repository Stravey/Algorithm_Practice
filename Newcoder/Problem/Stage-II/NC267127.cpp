#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T, n;
    cin >> T >> n;
    for(int i = 0; i < T; i++) {
        int a = 0, b = 0;
        for(int j = 0; j < n; j++) {
            int x;
            cin >> x;
            if(x == 0) {
                a++;
            } else {
                b++;
            }
        }
        cout << abs(a - b) << endl;
    }
    return 0;
}
