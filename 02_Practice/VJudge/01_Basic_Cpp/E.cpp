// E - 错误票据
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<int> ids;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    int x;
    while (cin >> x) {
        ids.push_back(x);
    }
    sort(ids.begin(), ids.end());
    int len = ids.size(), ans1, ans2;
    for (int i = 1; i < len; i++) {
        if (ids[i - 1] == ids[i])
            ans2 = ids[i];
        if (ids[i] - ids[i - 1] == 2)
            ans1 = ids[i] - 1;
    }
    cout << ans1 << ' ' << ans2;
    return 0;
}