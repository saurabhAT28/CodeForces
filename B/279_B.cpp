/*
B. Books
https://codeforces.com/problemset/problem/279/B
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int n;
    ll t;
    cin >> n >> t;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int left = 0;
    int ans = 0;
    ll sum = 0;

    for (int right = 0; right < n; right++)
    {
        sum += a[right];

        while (sum > t)
        {
            sum -= a[left];
            left++;
        }

        ans = max(ans, right - left + 1);
    }

    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}