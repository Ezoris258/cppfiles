#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int w, x, h, n, x1, x2, y1, y2, z1, z2, ans = 0;
    cin >> w >> x >> h;
    vector<vector<vector<bool>>> a(
        w + 1, vector<vector<bool>>(
                   x + 1, vector<bool>(h + 1, true)));
    cin >> n;
    while (n--)
    {
        cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
        for (int i = x1; i <= x2; i++)
        {
            for (int j = y1; j <= y2; j++)
            {
                for (int k = z1; k <= z2; k++)
                {
                    a[i][j][k] = false;
                }
            }
        }
    }
    for (int i = 1; i <= w; i++)
    {
        for (int j = 1; j <= x; j++)
        {
            for (int k = 1; k <= h; k++)
            {
                if (a[i][j][k])
                {
                    ans++;
                }
            }
        }
    }
    cout << ans;

    return 0;
}