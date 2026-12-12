#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;

ll exp(ll b, ll e) {
    ll res = 1;
    b %= MOD;
    while (e > 0) {
        if (e & 1) res = res * b % MOD;
        b = b * b % MOD; e >>= 1; 
    }
    return res;
}

int main() {
    ll n; cin >> n;
    cout << exp(2, n) << endl;
}