#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using i64 = long long;

i64 T;
const i64 N = 10000;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> T;
    while(T--) {
        i64 n, sum;
        cin >> n >> sum;
        vector<i64> a(n);
        
        // 当前数组的总和
        i64 cur_sum = 0;
        for(auto& x : a) {
            cin >> x;
            cur_sum += x;
        }

        // 相差的数
        i64 need = sum - cur_sum;
        if(need == 0) {
            cout << 0 << endl;
            continue;
        }

        // 贪心 排序
        sort(a.begin(), a.end());
        
        i64 ans = 0;
        i64 capacity = 0;
        if(need > 0) {
            for(int i = 0; i < n; i++) {
                capacity += N - a[i];
                ++ans;
                
                if(capacity >= need) {
                    break;
                }
            }
        } else {
            need = -need;
            for(int i = n - 1; i >= 0; i--) {
                capacity += a[i] + N;
                ++ans;
                
                if(capacity >= need) {
                    break;
                }
            }
        }

        cout << ans << endl;
    }
    return 0;
}