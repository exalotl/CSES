#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t; cin >> t;
    for(int i = 0; i < t; ++i) {
        ll x, y; cin >> y >> x;
        if(y >= x) cout << ( (y & 1) ? (y - 1) * (y - 1) + x : y * y - (x - 1) ) << endl;
        else cout << ( (x & 1) ? x * x - (y - 1) : (x - 1) * (x - 1) + y ) << endl;
    }
}