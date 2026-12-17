#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a[20][20], n,
    dp[(1 << 16) + 5], v[(1 << 16) + 5];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }

    for (ll mask = 1; mask < 1 << n; mask++)
    {
        for (ll i = 0; i < n; i++)
        {
            if (!((mask >> i) & 1))
                continue;
            for (ll j = i + 1; j < n; j++)
            {
                if (!((mask >> j) & 1))
                    continue;
                v[mask] += a[i][j];
            }
        }
        dp[mask] = v[mask];
    }

    for (ll mask = 1; mask < 1 << n; mask++)
    {
        for (ll pmask = mask; pmask > 0; pmask = (pmask - 1) & mask)
        {
            dp[mask] = max(dp[mask], dp[pmask] + v[mask ^ pmask]);
        }
    }

    cout << dp[(1 << n) - 1];

    return 0;
}