#include <iostream>
using namespace std;

int main()
{
    int x, y, n;
    cin >> x >> y >> n;
    if(x + y <= n) {
        puts("YES");
    } else {
        puts("NO");
    }
    return 0;
}