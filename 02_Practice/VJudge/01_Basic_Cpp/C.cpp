// C - 统计天数
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    int pre = 0, x = 0, len = 0, ans = 0;
    while (n--) {
        pre = x;
        cin >> x;
        if (pre < x)
            len++;
        else
            len = 1;
        // cerr << len << ' ';
        ans = max(ans, len);
    }
    cout << ans;
    return 0;
}