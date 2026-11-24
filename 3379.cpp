#include <bits/stdc++.h>
using namespace std;
int n, m, s, tot;
vector<vector<int>> adj, fa;
vector<int> deep;

void bfs(int root)
{
    queue<int> q;
    q.push(root);
    for (int i = 0; i < 20; i++)
    {
        fa[root][i] = root;
    }

    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (auto v : adj[u])
        {
            if (v == fa[u][0])
                continue;
            deep[v] = deep[u] + 1;
            fa[v][0] = u;
            for (int i = 1; i < 20; i++)
            {
                fa[v][i] = fa[fa[v][i - 1]][i - 1];
            }
            q.push(v);
        }
    }
}

int lca(int u, int v)
{
    if (deep[u] < deep[v])
        swap(u, v);
    for (int i = 19; i >= 0; i--)
    {
        if (deep[u] - deep[v] >= (1 << i))
            u = fa[u][i];
    }
    if (u == v)
        return u;

    for (int i = 19; i >= 0; i--)
    {
        if (fa[u][i] != fa[v][i])
        {
            u = fa[u][i];
            v = fa[v][i];
        }
    }

    return fa[u][0];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> s;
    adj.resize(2 * n + 1);
    fa.resize(n + 1, vector<int>(20));
    deep.resize(n + 1, 0);

    for (int i = 1; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    bfs(s);

    for (int i = 1; i <= m; i++)
    {
        int u, v;
        cin >> u >> v;
        cout << lca(u, v) << '\n';
    }

    return 0;
}