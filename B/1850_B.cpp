/*
B. Ten Words of Wisdom
https://codeforces.com/problemset/problem/1850/B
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

        int maxQuality = -1;
        int winner = -1;

        for (int i = 1; i <= n; i++)
        {
            int a, b;
            cin >> a >> b;

            if (a <= 10 && b > maxQuality)
            {
                maxQuality = b;
                winner = i;
            }
        }

        cout << winner << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}