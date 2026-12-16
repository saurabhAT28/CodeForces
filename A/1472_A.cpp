/*
A. Cards for Friends
https://codeforces.com/problemset/problem/1472/A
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
        int w, h, n;
        cin >> w >> h >> n;

        ll pieces = 1;

        while (w % 2 == 0)
        {
            pieces *= 2;
            w /= 2;
        }

        while (h % 2 == 0)
        {
            pieces *= 2;
            h /= 2;
        }

        cout << (pieces >= n ? "YES" : "NO") << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}