#include <bits/stdc++.h>
using namespace std;

int n, cnt, ans[14];
bool col[14], dig1[30], dig2[30];

void dfs(int r)
{
    if (r > n)
    {
        cnt++;
        if (cnt <= 3)
        {
            for (int i = 0; i < n; i++)
                cout << ans[i] << ' ';
            cout << '\n';
        }
        return;
    }

    for (int c = 1; c <= n; c++)
    {
        if (col[c] || dig1[n + r - c] || dig2[r + c])
            continue;

        col[c] = dig1[n + r - c] = dig2[r + c] = 1;
        ans[r - 1] = c; 
        dfs(r + 1);
        col[c] = dig1[n + r - c] = dig2[r + c] = 0;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    dfs(1);

    cout << cnt;

    return 0;
}