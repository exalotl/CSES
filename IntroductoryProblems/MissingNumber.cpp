#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    long long sum = n * (n + 1) / 2;
    long long inputsum = 0;
    int next;
    for (int i = 0; i < n - 1; ++i) { cin >> next; inputsum += next; }

    cout << sum - inputsum << endl;
}

/*
// alternate method from geeks for geeks
int main()
{
    int n;
    cin >> n;

    int ans = 0;
    for (int i = 1; i <= n; ++i) ans ^= i;

    int num;
    for (int i = 0; i < n - 1; ++i) { cin >> num; ans ^= num; }

    cout << ans << endl;
}
*/
