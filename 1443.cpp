#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, x, y,
        dx[9] = {0, -1, 1, 2, 2, 1, -1, -2, -2},
        dy[9] = {0, 2, 2, 1, -1, -2, -2, -1, 1};

    cin >> n >> m >> x >> y;
    vector<vector<int>> dist(n + 1, vector<int>(m + 1, -1));
    dist[x][y] = 0;
    queue<pair<int, int>> pos;
    pos.push({x, y});

    while (!pos.empty())
    {

        auto t = pos.front();
        pos.pop();

        for (int i = 1; i <= 8; i++)
        {
            int nx = t.first + dx[i],
                ny = t.second + dy[i];

            if (nx > 0 && nx <= n && ny > 0 && ny <= m && dist[nx][ny] == -1)
            {
                dist[nx][ny] = dist[t.first][t.second] + 1;
                pos.push({nx, ny});
            }
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cout << dist[i][j] << ' ';
        }
    }

    return 0;
}