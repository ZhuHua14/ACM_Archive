// F - 单词分类
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

map<string, int> bot;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    string tmp;
    for (int i = 1; i <= n; i++) {
        cin >> tmp;
        sort(tmp.begin(), tmp.end());
        bot[tmp]++;
    }
    cout << bot.size();
    return 0;
}