#include <iostream>
using namespace std;

const int N = 1005;
int a[N];

// 遍历数组 查找是否出现要掷骰子的点数

int main()
{
    int n, x;
    cin >> n >> x;
    for(int i = 0; i < n; i++) cin >> a[i];
    bool flag = false;
    for(int i = 0; i < n; i++) {
        if(a[i] == x) {
            flag = true;
            break;
        }
    }
    if(flag) {
        puts("YES\n");
    } else {
        puts("NO\n");
    }
    return 0;
}