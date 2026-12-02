/*
B. Fence
https://codeforces.com/problemset/problem/363/B
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<int> h(n);

    for (int i = 0; i < n; i++)
    {
        cin >> h[i];
    }

    int sum = 0;

    // Calculate the first window sum
    for (int i = 0; i < k; i++)
    {
        sum += h[i];
    }

    int minSum = sum;
    int ans = 1;

    // Slide the window
    for (int i = k; i < n; i++)
    {
        sum = sum - h[i - k] + h[i];

        if (sum < minSum)
        {
            minSum = sum;
            ans = i - k + 2;
        }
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