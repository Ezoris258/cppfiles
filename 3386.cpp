#include <bits/stdc++.h>
using namespace std;
int n, m, e, tim, ans;
vector<vector<int>> adj;
vector<int> match, vis;

bool dfs(int n)
{
    for (auto u : adj[n])
    {
        if (vis[u] == tim)
            continue;
        vis[u] = tim;
        if (match[u] == 0 || dfs(match[u]))
        {
            match[u] = n;
            return true;
        }
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> e;
    adj.resize(n + 1);
    vis.resize(m + 1);
    match.resize(m + 1);
    for (int i = 1; i <= e; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    for (int i = 1; i <= n; i++)
    {

        tim++;
        dfs(i);
    }

    for (int i = 1; i <= m; i++)
    {
        if (match[i] != 0)
            ans++;
    }

    cout << ans;

    return 0;
}