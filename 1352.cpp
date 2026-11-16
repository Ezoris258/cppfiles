#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> val;
vector<vector<int>> adj, dp;
vector<bool> has_f;

void DP(int u)
{
    dp[u][1] = val[u];
    for (int v : adj[u])
    {
        DP(v);
        dp[u][0] += max(dp[v][0], dp[v][1]);
        dp[u][1] += dp[v][0];
    }
    return;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    val.resize(n + 1);
    adj.resize(n + 1);
    has_f.resize(n + 1, false);
    dp.resize(n + 1, vector<int>(2));

    for (int i = 1; i <= n; i++)
    {
        cin >> val[i];
    }
    for (int i = 1; i < n; i++)
    {
        int l, k;
        cin >> l >> k;
        adj[k].push_back(l);
        has_f[l] = true;
    }
    int root = 1;
    while (has_f[root])
    {
        root++;
    }

    DP(root);

    cout << max(dp[root][0], dp[root][1]);

    return 0;
}
