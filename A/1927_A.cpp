/*
A. Make it White
https://codeforces.com/problemset/problem/1927/A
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

        string s;
        cin >> s;

        int first = -1, last = -1;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'B')
            {
                if (first == -1)
                    first = i;

                last = i;
            }
        }

        cout << last - first + 1 << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}