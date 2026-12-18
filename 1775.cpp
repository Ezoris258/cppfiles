#include <bits/stdc++.h>
using namespace std;
int n, a[305], sum[305], dp[305][305];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    memset(dp,0x3f,sizeof(dp));
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        dp[i][i]=0;
    }

    for (int dis = 1; dis < n; dis++)
    {
        for (int i = 1; i + dis <= n; i++)
        {
            int j = i + dis;
            for (int k = i; k < j; k++)
            {
                dp[i][j] = min(dp[i][j],
                               dp[i][k] + dp[k+1][j] + sum[j] - sum[i - 1]);
            }
        }
    }

    cout<<dp[1][n];

    return 0;
}