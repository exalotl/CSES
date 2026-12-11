/*

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // string alp = "A+"
    string s; cin >> s;
    vector<int> count(s.length(), 0);
    for (int i = 0; i < s.length(); ++i) count[s[i] - 'A']++;
    char odd = '.';
    for (int i = 0; i < 26; ++i) {
        if (count[i] % 2) {
            if (odd == '.') odd = 'A' + i;
            else { cout << "NO SOLUTION" << endl; return 0; }
        }
    }

    string ans;
    for (int i = 0; i < 26; ++i) {
        char c = 'A' + i;
        if (c != odd) 
    }
}

*/