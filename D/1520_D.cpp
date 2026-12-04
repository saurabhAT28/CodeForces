/*
D. Same Differences
https://codeforces.com/problemset/problem/1520/D
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        map<ll, ll> freq;
        ll ans = 0;

        for (int i = 0; i < n; i++)
        {
            ll x;
            cin >> x;

            ll key = x - i;

            ans += freq[key];
            freq[key]++;
        }

        cout << ans << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}