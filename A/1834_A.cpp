/*
A. Unit Array
https://codeforces.com/problemset/problem/1834/A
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

        int neg = 0;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;

            if (x == -1)
                neg++;
        }

        int ans = 0;

        // Make the sum non-negative
        while (neg > n - neg)
        {
            neg--;
            ans++;
        }

        // Make the number of -1 elements even
        if (neg % 2 != 0)
        {
            neg--;
            ans++;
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