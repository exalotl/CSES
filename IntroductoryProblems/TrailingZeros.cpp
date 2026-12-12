#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n; int ans = 0;
    for (int f = 5; f <= n; f *= 5) ans += n / f;
    cout << ans << endl;
}