#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll dx[8] = {0, 1, 1, 1, 0, -1, -1, -1},
   dy[8] = {1, 1, 0, -1, -1, -1, 0, 1},
   n, m;
vector<vector<bool>> vis;

void dfs(ll i, ll j)
{
    vis[i][j] = 0;
    for (int k = 0; k < 8; k++)
    {

        ll nx = i + dx[k],
           ny = j + dy[k];
        if (nx >= 0 && nx < n && ny >= 0 && ny < m && vis[nx][ny])
        {
            dfs(nx, ny);
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    vis.resize(n, vector<bool>(m));
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        for (int j = 0; j < m; j++)
        {
            if (s[j] == 'W')
            {
                vis[i][j] = 1;
            }
        }
    }

    ll cnt = 0;

    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            if (vis[i][j])
            {
                cnt++;
                dfs(i, j);
            }
        }
    }

    cout << cnt;

    return 0;
}