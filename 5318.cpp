#include <bits/stdc++.h>
using namespace std;
int n, m;
vector<vector<int>> adj;
vector<bool> vis;
queue<int> ans;
void bfs(int p)
{
    queue<int> q;
    q.push(p);
    ans.push(p);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        vis[u] = true;

        for (auto a : adj[u])
        {
            if (!vis[a])
            {
                q.push(a);
                ans.push(a);
                vis[a] = true;
            }
        }
    }
}
void dfs(int p)
{
    vis[p] = true;
    ans.push(p);
    for (auto a : adj[p])
    {
        if (!vis[a])
        {
            dfs(a);
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m;
    adj.resize(n + 1);
    vis.resize(n + 1, false);
    for (int i = 1; i <= m; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
    }
    for (int i = 1; i <= n; i++)
    {
        sort(adj[i].begin(), adj[i].end());
    }

    dfs(1);
    while (!ans.empty())
    {
        int i = ans.front();
        ans.pop();
        cout << i << ' ';
    }

    cout << '\n';

    vis.assign(n + 1, false);

    bfs(1);
    while (!ans.empty())
    {
        int i = ans.front();
        ans.pop();
        cout << i << ' ';
    }

    return 0;
}