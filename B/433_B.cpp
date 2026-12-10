/*
B. Kuriyama Mirai's Stones
https://codeforces.com/problemset/problem/433/B
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int n;
    cin >> n;

    vector<long long> v(n + 1);
    vector<long long> u(n + 1);

    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
        u[i] = v[i];
    }

    // Sort the copy
    sort(u.begin() + 1, u.end());

    // Prefix sums
    vector<long long> pref1(n + 1, 0);
    vector<long long> pref2(n + 1, 0);

    for (int i = 1; i <= n; i++)
    {
        pref1[i] = pref1[i - 1] + v[i];
        pref2[i] = pref2[i - 1] + u[i];
    }

    int m;
    cin >> m;

    while (m--)
    {
        int type, l, r;
        cin >> type >> l >> r;

        if (type == 1)
        {
            cout << pref1[r] - pref1[l - 1] << '\n';
        }
        else
        {
            cout << pref2[r] - pref2[l - 1] << '\n';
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