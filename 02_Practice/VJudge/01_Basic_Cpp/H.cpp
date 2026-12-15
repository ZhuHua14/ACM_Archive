// H - The Robot Plow G
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 250;

int diff[MAXN][MAXN];
int x, y, q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> x >> y >> q;
    pair<int, int> p1, p2;
    while (q--) {
        cin >> p1.first >> p1.second;
        cin >> p2.first >> p2.second;
        int xl = min(p1.first, p2.first);
        int xr = max(p1.first, p2.first);
        int yl = min(p1.second, p2.second);
        int yr = max(p1.second, p2.second);
        diff[xl][yl]++;
        diff[xr + 1][yl]--;
        diff[xl][yr + 1]--;
        diff[xr + 1][yr + 1]++;
    }
    for (int i = 1; i <= x; i++) {
        for (int j = 1; j <= y; j++) {
            diff[i][j] += diff[i - 1][j] + diff[i][j - 1] - diff[i - 1][j - 1];
        }
    }
    ll ans = 0;
    for (int i = 1; i <= x; i++) {
        for (int j = 1; j <= y; j++) {
            if (diff[i][j])
                ans++;
        }
    }
    cout << ans;
    return 0;
}