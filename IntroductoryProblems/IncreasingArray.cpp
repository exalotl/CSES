#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;

    int m = 0; int x; long long ans = 0;
    for (int i = 0; i < n; ++i) {
        cin >> x;
        m = max(m, x);
        if (i > 0) ans += m - x;
    }

    cout << ans << endl;
}