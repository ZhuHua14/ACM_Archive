// B - Peter 的烟
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, k;
    cin >> n >> k;
    ll ans = n, res = 0;
    while (n >= k) {
        // cerr << n << ' ' << res << '\n';
        ans += n / k;
        res = n % k;
        n /= k;
        n += res;
    }
    cout << ans;
    return 0;
}