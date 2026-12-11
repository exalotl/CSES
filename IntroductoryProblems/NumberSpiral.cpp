#include <bits/stdc++.h>
using namespace std;

long long square(long long a) { return a * a; }

int main()
{
    int t; cin >> t;
    for (int i = 0; i < t; ++i) {
        long long x, y; cin >> y >> x;
        if (y >= x) cout << (long long) square(y - (y % 2)) + (y % 2) + ((y % 2) ? 1 : -1) * (x - 1) << endl;
        else cout << (long long) square(x - 1 + (x % 2)) + ((x % 2) ? 0 : 1) + ((x % 2) ? -1 : 1) * (y - 1) << endl;
    }
}