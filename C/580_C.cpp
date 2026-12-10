/*
C. Kefa and Park
https://codeforces.com/problemset/problem/580/C
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 100005;

vector<int> adj[N];
int a[N];
int n, m;
int ans = 0;

void dfs(int u, int parent, int cnt)
{
    if (a[u] == 1)
        cnt++;
    else
        cnt = 0;

    // Too many consecutive cats
    if (cnt > m)
        return;

    // Check whether current vertex is a leaf
    if (adj[u].size() == 1 && u != 1)
    {
        ans++;
        return;
    }

    for (int v : adj[u])
    {
        if (v != parent)
        {
            dfs(v, u, cnt);
        }
    }
}

void solve()
{
    cin >> n >> m;

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n - 1; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, 0, 0);

    cout << ans << '\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}