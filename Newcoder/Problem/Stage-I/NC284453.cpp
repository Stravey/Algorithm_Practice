#include <iostream>
using namespace std;

int main()
{
    int T;
    cin >> T;
    while(T--) {
        int a1, a2, a3, a4;
        cin >> a1 >> a2 >> a3 >> a4;
        if((a1 == a2) && (a2 == a3) && (a3 == a4)) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }
    return 0;
}