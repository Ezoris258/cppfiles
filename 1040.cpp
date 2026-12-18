#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n, dp[35][35], root[35][35];
vector<ll> a;
void dfs(ll l, ll r)
{
    if (l > r)
        return;
    ll roo = root[l][r];
    cout << roo << ' ';
    dfs(l, roo - 1);
    dfs(roo + 1, r);
    return;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    a.resize(n + 1);
    fill_n(&dp[0][0], 35 * 35, 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        dp[i][i] = a[i];
        root[i][i] = i;
    }

    for (int dist = 1; dist < n; dist++)
    {
        for (int i = 1; i + dist <= n; i++)
        {
            int j = i + dist;
            for (int k = i; k <= j; k++)
            {
                ll v = dp[i][k - 1] * dp[k + 1][j] + a[k];
                if (v > dp[i][j])
                {
                    dp[i][j] = v;
                    root[i][j] = k;
                }
            }
        }
    }

    cout << dp[1][n] << '\n';

    dfs(1, n);

    return 0;
}