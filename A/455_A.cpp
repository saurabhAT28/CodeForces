/*
A. Boredom
https://codeforces.com/problemset/problem/455/A
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int n;
    cin >> n;

    vector<ll> cnt(100001, 0);

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++;
    }

    ll prev2 = 0;
    ll prev1 = cnt[1];

    for (int i = 2; i <= 100000; i++) {
        ll curr = max(prev1, prev2 + i * cnt[i]);

        prev2 = prev1;
        prev1 = curr;
    }

    cout << prev1 << '\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}