#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int n;
    cin >> n;
    
    // 偶数个数
    int even = 0;
    // 奇数个数
    int odd = 0;
    
    for(int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if(x % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    
    if(even > odd) {
        cout << even - odd << endl;
    } else {
        cout << n % 2 << endl;
    }
    
    return 0;
}