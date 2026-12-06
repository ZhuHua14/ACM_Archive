// C - Skip Lighting
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, k;
    string tar;
    cin >> n >> k >> tar;
    tar = " " + tar;
    int pos, ans = 0;
    for (int i = 1; i <= n; i++) {
        if (tar[i] == 'o') {
            ans++;
            pos = i;
            while (pos < tar.size() && tar[pos] == 'o') {
                tar[pos] = '.';
                pos += k;
            }
        }
    }
    cout << ans;
    return 0;
}