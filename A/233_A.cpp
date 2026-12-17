/*
A. Perfect Permutation
https://codeforces.com/problemset/problem/233/A
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int n;
    cin >> n;

    if (n % 2 != 0)
    {
        cout << -1 << '\n';
        return;
    }

    for (int i = 1; i <= n; i += 2)
    {
        cout << i + 1 << " " << i << " ";
    }

    cout << '\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}