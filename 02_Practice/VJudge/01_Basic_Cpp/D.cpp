// D - NAJBOLJIH 5
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;

pii a[15];
vector<int> v;
int n = 8;

bool cmp(pii x, pii y) {
    return x.second > y.second;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    for (int i = 1; i <= n; i++) {
        cin >> a[i].second;
        a[i].first = i;
    }
    sort(a + 1, a + 1 + n, cmp);
    ll s = 0;
    for (int i = 1; i <= 5; i++) {
        s += a[i].second;
        v.push_back(a[i].first);
    }
    cout << s << '\n';
    sort(v.begin(), v.end());
    for (auto i : v) {
        cout << i << ' ';
    }
    return 0;
}