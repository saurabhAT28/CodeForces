/*
A. Football
https://codeforces.com/problemset/problem/43/A
*/

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve()
{
    int n;
    cin >> n;

    string s, team1, team2;
    int count1 = 0, count2 = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> s;

        if (i == 0 || s == team1)
        {
            team1 = s;
            count1++;
        }
        else
        {
            team2 = s;
            count2++;
        }
    }

    if (count1 > count2)
        cout << team1 << endl;
    else
        cout << team2 << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}