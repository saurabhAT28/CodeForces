
/*
A. Make it Beautiful
https://codeforces.com/problemset/problem/1783/A
*/

#include <bits/stdc++.h>
using namespace std;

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

        sort(a.begin(), a.end());

        if (a[0] == a[n - 1])
        {
            cout << "NO\n";
            return;
        }

        // Maximum first, minimum second
        swap(a[0], a[n - 1]);

        cout << "YES\n";

        for (int i = 0; i < n; i++)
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
