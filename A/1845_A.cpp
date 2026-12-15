/*
A. Forbidden Integer
https://codeforces.com/problemset/problem/1845/A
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
        int x, n, k;
        cin >> x >> n >> k;

        if (k != 1)
        {
            cout << "YES\n";
            cout << x << "\n";

            for (int i = 0; i < x; i++)
            {
                cout << 1 << " ";
            }
            cout << "\n";
        }
        else
        {
            if (n == 1)
            {
                cout << "NO\n";
            }
            else if (x % 2 == 0)
            {
                cout << "YES\n";
                cout << x / 2 << "\n";

                for (int i = 0; i < x / 2; i++)
                {
                    cout << 2 << " ";
                }
                cout << "\n";
            }
            else
            {
                if (n < 3)
                {
                    cout << "NO\n";
                }
                else
                {
                    cout << "YES\n";
                    cout << (x - 1) / 2 << "\n";

                    cout << 3 << " ";

                    for (int i = 0; i < (x - 3) / 2; i++)
                    {
                        cout << 2 << " ";
                    }
                    cout << "\n";
                }
            }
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