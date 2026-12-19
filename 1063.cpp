#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct zhuzi
{
    ll head, tail;
};
vector<zhuzi> zz;
ll n, dp[205][205], ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    zz.resize(n << 1 | 1);
    for (int i = 1; i <= n; i++)
        cin >> zz[i].head;
    for (int i = 1; i <= n; i++)
        zz[i].tail = zz[i < n ? i + 1 : 1].head;
    for (int i = 1; i <= n; i++)
        zz[i + n] = zz[i];

    for (int dist = 1; dist < n; dist++)
    {
        for (int i = 1; i + dist <= n << 1; i++)
        {
            int j = i + dist;
            for (int k = i; k < j; k++)
            {
                dp[i][j] = max(dp[i][j], dp[i][k] + dp[k + 1][j] + zz[i].head * zz[k].tail * zz[j].tail);
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        ans = max(ans, dp[i][i + n - 1]);
    }

    cout << ans << '\n';

    return 0;
}