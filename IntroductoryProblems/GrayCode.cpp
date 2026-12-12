#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    vector<string> ans = {""};
    int n; cin >> n;
    for (int i = 0; i < n; ++i) {
        vector<string> p;
        for (string s : ans) p.push_back( "0" + s );
        for (int i = ans.size() - 1; i >= 0; --i) p.push_back( "1" + ans[i] );
        ans = p;
    }
    for (string s : ans) cout << s << endl;
}