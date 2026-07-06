#include <iostream>
using namespace std;

int main()
{
    // 铅笔 水笔 圆珠笔 尺子他分别带的数目
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    // 每一件至少要带的数量
    int x;
    cin >> x;
    int e, f ,g, h = 0;
    int diff_a = x - a;
    if(diff_a > 0) {
        e = diff_a;
    } else {
        e = 0;
    }
    int diff_b = x - b;
    if(diff_b > 0) {
        f = diff_b;
    } else {
        f = 0;
    }
    int diff_c = x - c;
    if(diff_c > 0) {
        g = diff_c;
    } else {
        g = 0;
    }
    int diff_d = x - d;
    if(diff_d > 0) {
        h = diff_d;
    } else {
        h = 0;
    }
    cout << e << " " << f << " " << g << " " << h << endl;
    return 0;
}