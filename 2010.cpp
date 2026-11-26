#include <bits/stdc++.h>
using namespace std;
int month[13] = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}, l, r, ans;
signed main()
{
    cin >> l >> r;
    for (int i = 1; i <= 12; i++)
    {
        for (int j = 1; j <= month[i]; j++)
        {
            int now = (j % 10 * 1000 + j / 10 * 100 + i % 10 * 10 + i / 10) * 10000 + i * 100 + j; // 构造出合法的回文日期
            if (now >= l && now <= r)
                ans++;
        }
    }
    cout << ans;
}
