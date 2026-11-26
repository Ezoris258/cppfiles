#include <bits/stdc++.h>
using namespace std;
int dp[105][105];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            int a;
            cin >> a;
            if (a)
            {
                dp[i][j] = min({dp[i - 1][j - 1], dp[i - 1][j], dp[i][j - 1]}) + 1;
            }
            ans = max(ans, dp[i][j]);
        }
    }

    cout << ans;
    return 0;
}