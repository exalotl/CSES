#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    for (int i = 0; i < t; ++i) {
        int a, b; cin >> a >> b;
        int l = min(a, b) - abs(a - b);
        cout << ((l >= 0 && l%3 == 0) ? "YES" : "NO") << endl;
    }
}