// D - Monsters
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAXN = 6005;
const ll INF = 0x7f7f7f7f7f7f7f7f;

int n, l[MAXN], p[MAXN];

ll f[MAXN][MAXN];

// f[i][l] -> 前i只怪。升到l级所需的最少体力
// f[i][l] = min(f[i - 1][l], f[i - 1][l - 1] + p[i])

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> l[i] >> p[i];
    }
    if (l[n] > n) {
        cout << -1;
        return 0;
    }
    memset(f, 0x7f, sizeof(f));
    for (int i = 1; i <= n - 1; i++) {
        f[i][1] = 0;
    }
    f[0][1] = 0;
    for (int i = 1; i <= n - 1; i++) {
        for (int lv = 1; lv <= n; lv++) {
            if (lv > l[i])
                f[i][lv] = min(f[i - 1][lv], f[i - 1][lv - 1] + p[i]);
            else
                f[i][lv] = f[i - 1][lv];
        }
    }
    ll ans = LLONG_MAX;
    for (int lv = l[n]; lv <= n; lv++) {
        ans = min(ans, f[n - 1][lv]);
    }
    cout << (ans == INF ? -1 : ans + p[n]);
    return 0;
}