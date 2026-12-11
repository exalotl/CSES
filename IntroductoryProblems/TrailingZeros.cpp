#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    int fivepow = 5;
    int ans = 0;
    while (fivepow <= n) { ans += n / fivepow; fivepow *= 5; }
    cout << ans << endl;
}