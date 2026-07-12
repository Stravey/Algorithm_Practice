#include <iostream>
using namespace std;

int main()
{
    int T;
    cin >> T;
    while(T--) {
        long long n, m, X, Y;
        cin >> n >> m >> X >> Y;
        long long left = n - m;
        long long ans = X + left;
        if(Y >= X && Y <= ans) {
            puts("Yes");
        } else {
            puts("No");
        }
    }
    return 0;
}