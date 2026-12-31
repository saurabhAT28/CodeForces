/*
A. Add Odd or Subtract Even
https://codeforces.com/problemset/problem/1311/A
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
        ll a, b;
        cin >> a >> b;

        if (a == b)
        {
            cout << 0 << '\n';
        }
        else if (a < b)
        {
            cout << ((b - a) % 2 == 1 ? 1 : 2) << '\n';
        }
        else
        {
            cout << ((a - b) % 2 == 0 ? 1 : 2) << '\n';
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}