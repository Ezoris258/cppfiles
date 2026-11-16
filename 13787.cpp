#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int carpet[5005][5005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        carpet[x1][y1]++;
        carpet[x2 + 1][y1]--;
        carpet[x1][y2 + 1]--;
        carpet[x2 + 1][y2 + 1]++;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            carpet[i][j] += carpet[i - 1][j];
            carpet[i][j] += carpet[i][j - 1];
            carpet[i][j] -= carpet[i - 1][j - 1];
        }
    }
    ll ans = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            ans += (i + j) ^ carpet[i][j];
        }
    }
    cout << ans;
    return 0;
}