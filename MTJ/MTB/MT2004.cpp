#include<bits/stdc++.h> 

using namespace std;
string s;

int main( )
{
    cin >> s;
    while(s[0] == '0') {
        s.erase(0, 1);
    }
    int len = s.length() / 2;
    for(int i = 0, j = s.length() - 1; i <= len - 1; i++, j--) {
        if(s[i] > s[j]) {
            int k = j - 1;
            while(k > 0 && s[k] == '0') {
                s[k--] = '9';
            }
            s[k]--;
            if(k == 0 && s[k] == '0') {
                s[j] = '9';
                s.erase(0, 1);
                break;
            }
        }
        s[j] = s[i];
    }
    cout << s << endl;
    return 0;
}