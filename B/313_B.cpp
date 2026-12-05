/*
B. Ilya and Queries
https://codeforces.com/problemset/problem/313/B
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    string s;
    cin >> s;

    int n = s.length();

    vector<int> pref(n + 1, 0);

    for (int i = 1; i < n; i++)
    {
        pref[i + 1] = pref[i] + (s[i] == s[i - 1]);
    }

    int m;
    cin >> m;

    while (m--)
    {
        int l, r;
        cin >> l >> r;

        cout << pref[r] - pref[l] << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}