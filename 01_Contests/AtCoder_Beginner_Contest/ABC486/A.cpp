// A - Phonetic Alphabet
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const string s[3] = {"Alpha", "Bravo", "Charlie"};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    char ch;
    for (int i = 1; i <= n; i++) {
        cin >> ch;
        cout << s[ch - 'A'] << ' ';
    }
    return 0;
}