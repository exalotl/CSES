#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n; cin >> n;
    long long sum = n * (n + 1) / 2;
    if (sum % 2) { cout << "NO" << endl; return 0; }
    cout << "YES" << endl;

    vector<int> a; long long asum = 0;
    vector<bool> ina(n + 1, false);
    for (int i = n; i > 0; --i) {
        if (asum + i <= sum / 2) { a.push_back(i); asum += i; ina[i] = true; }
        if (asum == sum / 2) { 
            cout << a.size() << endl; 
            for (int aa : a) { cout << aa << " "; } cout << endl;
            cout << n - a.size() << endl; 
            for (int j = 1; j <= n; ++j) { if (ina[j] == false) { cout << j << " "; } } cout << endl;
            return 0;
        }
    }
}