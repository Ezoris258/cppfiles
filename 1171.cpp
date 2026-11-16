#include <bits/stdc++.h> 
using namespace std;
int n;
vector<vector<int>> weight, dp;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    weight.resize(n, vector<int>(n));
    dp.resize(1 << n, vector<int>(n, INT_MAX));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {

            cin >> weight[i][j];
        }
    }
    dp[1][0] = 0;
    for (int i = 1; i < 1 << n; i++)
    {
        if (!(i & 1))
            continue;
        for (int j = 1; j < n; j++)
        {
            if (!((i >> j) & 1))
                continue;
            for (int k = 0; k < n; k++)
            {
                if (!((((i ^ (1 << j)) >> k) & 1)))
                    continue;
                if (dp[i ^ (1 << j)][k] == INT_MAX)
                    continue;
                dp[i][j] = min(dp[i][j],
                               dp[i ^ (1 << j)][k] + weight[k][j]);
            }
        }
    }

    int ans = INT_MAX;
    int full = (1 << n) - 1;
    for (int i = 1; i < n; ++i)
    {
        ans = min(ans, dp[full][i] + weight[i][0]);
    }
    cout << ans << '\n';

    return 0;
}