#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll N, M, T, sx, sy, fx, fy, ans;
int dx[4] = {0, 1, 0, -1},
    dy[4] = {1, 0, -1, 0};
bool vis[6][6];
void dfs(ll x, ll y)
{
    if (x == fx && y == fy)
    {
        ans++;
        return;
    }
    for (int i = 0; i < 4; i++)
    {
        int x1 = x + dx[i],
            y1 = y + dy[i];
        if (x1 > 0 && x1 <= N && y1 > 0 && y1 <= M && !vis[x1][y1])
        {
            vis[x1][y1] = 1;
            dfs(x1, y1);
            vis[x1][y1] = 0;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> T >> sx >> sy >> fx >> fy;
    vis[sx][sy] = 1;
    for (int i = 0; i < T; i++)
    {
        int x, y;
        cin >> x >> y;
        vis[x][y] = 1;
    }
    if (vis[fx][fy])
    {
        cout << 0;
        return 0;
    }
    dfs(sx, sy);
    cout << ans;

    return 0;
}