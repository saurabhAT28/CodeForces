/*
A. X Axis
https://codeforces.com/problemset/problem/1986/A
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
        int x1, x2, x3;
        cin >> x1 >> x2 >> x3;

        int a[3] = {x1, x2, x3};

        sort(a, a + 3);

        cout << (a[2] - a[0]) << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}