#include <bits/stdc++.h>
using namespace std;

long long choose2(long long n) { return n * (n - 1) / 2; }
int main()
{
    long long n; cin >> n;
    cout << 0 << endl;
    for (long long i = 2; i <=n; ++i) cout << choose2(i * i) - 4 * (i - 2) * (i - 1) << endl;
}