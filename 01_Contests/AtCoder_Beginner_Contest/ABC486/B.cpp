// B - Player Substitution
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAXN = 105;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, m, a[MAXN] = {};
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    int x, y;
    while (m--) {
        cin >> x >> y;
        for (int i = 1; i <= n; i++) {
            if (a[i] == x) {
                a[i] = y;
                break;
            }
        }
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++) {
        cout << a[i] << ' ';
    }
    return 0;
}