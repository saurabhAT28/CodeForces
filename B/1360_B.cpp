/*
B. Honest Coach
https://codeforces.com/problemset/problem/1360/B
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
    cin >> n;

    vector<int> s(n);

    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }

    sort(s.begin(), s.end());

    int ans = INT_MAX;

    for (int i = 1; i < n; i++)
    {
        ans = min(ans, s[i] - s[i - 1]);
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