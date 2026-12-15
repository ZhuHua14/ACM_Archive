// A - 动态数组表
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<vector<int>> m;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int q;
    cin >> q;
    int op, k, x;
    while (q--) {
        cin >> op;
        if (op == 1) {
            cin >> k;
            m.emplace_back();
            for (int i = 1; i <= k; i++) {
                cin >> x;
                m.back().push_back(x);
            }
        } else if (op == 2) {
            cin >> k >> x;
            m[k - 1].push_back(x);
        } else if (op == 3) {
            if (!m.empty())
                m.pop_back();
        } else if (op == 4) {
            cin >> k;
            cout << m[k - 1].size() << '\n';
        } else if (op == 5) {
            cin >> k;
            if (!m[k - 1].empty())
                m[k - 1].pop_back();
        } else if (op == 6) {
            cin >> k >> x;
            cout << m[k - 1][x - 1] << '\n';
        }
    }
    return 0;
}