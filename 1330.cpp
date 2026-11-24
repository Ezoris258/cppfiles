#include <bits/stdc++.h>
using namespace std;
int n, m, ans;
vector<vector<int>> adj;
vector<int> color;

bool dfs(int u, int c, int &cnt1, int &cnt2)
{
    color[u] = c;
    if (c == 1)
        ++cnt1;
    else
        ++cnt2;

    for (auto v : adj[u])
    {

        if (color[v] == color[u] ||
            ((color[v] == 0) && !dfs(v, 3 - c, cnt1, cnt2)))
            return false;
    }
    return true;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    adj.resize(n + 1);
    color.resize(n + 1);
    for (int i = 1; i <= m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0)
        {
            int cnt1 = 0, cnt2 = 0;
            if (!dfs(i, 1, cnt1, cnt2))
            {
                cout << "Impossible";
                return 0;
            }
            ans += min(cnt1, cnt2);
        }
    }

    cout << ans;

    return 0;
}