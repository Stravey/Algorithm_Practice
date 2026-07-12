#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    bool visited[26] = {false};
    int add = 0;
    for(char c : s) {
        int idx = c - 'A';
        if(!visited[idx]) {
            add++;
            visited[idx] = true;
        }
    }
    cout << n + add << endl;
    return 0;
}