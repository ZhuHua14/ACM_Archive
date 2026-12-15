// G - 贪婪的送礼者 Greedy Gift Givers
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

map<string, int> m;
string str[15];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    string tmp;
    for (int i = 1; i <= n; i++) {
        cin >> tmp;
        m[tmp] = 0;
        str[i] = tmp;
    }
    int r, k;
    for (int i = 1; i <= n; i++) {
        cin >> tmp >> r >> k;
        m[tmp] -= r;
        if (k == 0)
            continue;
        m[tmp] += r % k;
        for (int j = 1; j <= k; j++) {
            cin >> tmp;
            m[tmp] += r / k;
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << str[i] << ' ' << m[str[i]] << '\n';
    }
    return 0;
}