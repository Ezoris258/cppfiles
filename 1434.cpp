#include <bits/stdc++.h>
using namespace std;

struct node
{
    int hi, x, y;
    bool operator<(const node &oth) const
    {

        return hi < oth.hi;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r, c,
        nx[4] = {0, 1, 0, -1},
        ny[4] = {1, 0, -1, 0};

    cin >> r >> c;

    vector<vector<int>> h(r, vector<int>(c)),
        dp(r, vector<int>(c, 1));
    vector<node> v;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
        {
            cin >> h[i][j];
            v.push_back({h[i][j], i, j});
        }

    sort(v.begin(), v.end());

    int ans = 0;
    for (auto &u : v)
    {
        for (int i = 0; i < 4; i++)
        {
            int x = u.x + nx[i],
                y = u.y + ny[i];
            if (x < 0 || x >= r || y < 0 || y >= c)
                continue;
            if (h[x][y] < h[u.x][u.y])
                dp[u.x][u.y] = max(dp[u.x][u.y], dp[x][y] + 1);
        }
        ans = max(ans, dp[u.x][u.y]);
    }

    cout << ans;

    return 0;
}