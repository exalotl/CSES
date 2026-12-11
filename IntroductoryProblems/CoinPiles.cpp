#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    for (int i = 0; i < t; ++i) {
        int a, b; cin >> a >> b;
        int l = max(a, b); int s = min(a, b); int d = l - s;
        l -= 2*d; s -= d;
        cout << ((l >= 0 && l%3 == 0) ? "YES" : "NO") << endl;
    }
}