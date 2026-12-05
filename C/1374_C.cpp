/*
C. Move Brackets
https://codeforces.com/problemset/problem/1374/C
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

        int balance = 0;
        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '(')
            {
                balance++;
            }
            else
            {
                balance--;
            }

            if (balance < 0)
            {
                ans++;
                balance = 0;
            }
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