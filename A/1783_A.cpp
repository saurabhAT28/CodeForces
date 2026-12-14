
/*
A. Make it Beautiful
https://codeforces.com/problemset/problem/1783/A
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

        vector<int> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        if (a[0] == a[n - 1])
        {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

        cout << a[n - 1] << " ";

        for (int i = 0; i < n - 1; i++)
        {
            cout << a[i] << " ";
        }

        cout << "\n";
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}