/*


*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int n;
    cin >> n;

    vector<int> prefix(n);

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        prefix[i] = x;

        if (i > 0)
        {
            prefix[i] += prefix[i - 1];
        }
    }

    int m;
    cin >> m;

    while (m--)
    {
        int q;
        cin >> q;

        int ans = lower_bound(prefix.begin(), prefix.end(), q) - prefix.begin();

        cout << ans + 1 << '\n';
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}