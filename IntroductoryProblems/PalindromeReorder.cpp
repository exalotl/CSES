#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s; cin >> s;
    vector<int> c(26, 0); int nodd = 0;
    for(auto &ss : s) nodd += (++c[ss - 'A'] & 1 ? 1 : -1);
    if(nodd > 1) return void(cout << "NO SOLUTION\n");
    for(int i = 0; i < 26; ++i) for(int j = 0; j < c[i] / 2; ++j) cout << (char) ('A' + i);
    for(int i = 0; i < 26; ++i) if(c[i] & 1) cout << (char) ('A' + i);
    for(int i = 25; i >= 0; --i) for(int j = 0; j < c[i] / 2; ++j) cout << (char) ('A' + i);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; //cin >> t;
    while(t--) solve();
}