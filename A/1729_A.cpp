/*
A. Two Elevators
https://codeforces.com/problemset/problem/1729/A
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
        ll a, b, c;
        cin >> a >> b >> c;

        ll time1 = abs(a - 1);
        ll time2 = abs(b - c) + abs(c - 1);

        if (time1 < time2)
            cout << 1 << '\n';
        else if (time1 > time2)
            cout << 2 << '\n';
        else
            cout << 3 << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}