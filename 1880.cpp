#include <bits/stdc++.h>
using namespace std;
int n, max_ans, min_ans = INT_MAX;
vector<int> sum, a;
vector<vector<int>> f_max, f_min;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    sum.resize(2 * n + 1);
    a.resize(n * 2 + 1);
    f_max.resize(2 * n + 1, vector<int>(2 * n + 1, 0));
    f_min.resize(2 * n + 1, vector<int>(2 * n + 1, INT_MAX));
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i + n] = a[i];
    }
    for (int i = 1; i <= 2 * n; i++)
    {
        sum[i] = a[i] + sum[i - 1];
        f_min[i][i] = 0;
    }
    for (int len = 2; len <= n; ++len)
    {
        for (int l = 1, r = l + len - 1; r <= 2 * n; l++, r++)
        {
            int w = sum[r] - sum[l - 1];
            for (int k = l; k < r; ++k)
            {
                f_max[l][r] = max(f_max[l][r],
                                  f_max[l][k] + f_max[k + 1][r] + w);
                f_min[l][r] = min(f_min[l][r],
                                  f_min[l][k] + f_min[k + 1][r] + w);
            }
        }
    }

    for (int i = 1; i <= n; i++)
    {
        max_ans = max(max_ans, f_max[i][i + n - 1]);
        min_ans = min(min_ans, f_min[i][i + n - 1]);
    }

    cout << min_ans << '\n'
         << max_ans;

    return 0;
}