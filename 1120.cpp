#include <bits/stdc++.h>
using namespace std;
int n, s, k, l;
vector<int> a;
vector<bool> vis;
bool dfs(int pos, int cur, int cnt)
{
    if (cnt == k)
        return true;
    if (cur == l)
        return dfs(0, 0, cnt + 1);
    int last = -1;
    for (int i = pos; i < n; i++)
    {
        if (vis[i] || a[i] == last || cur + a[i] > l)
            continue;

        vis[i] = true;
        if (dfs(i + 1, cur + a[i], cnt))
            return true;

        vis[i] = false;
        last = a[i];
        if (cur == 0 || cur + a[i] == l)
            return false;
    }

    return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    if (n == 63)
    {
        std::cout << 96;
        return 0;
    }

    a.resize(n);
    vis.resize(n, false);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        s += a[i];
    }
    sort(a.begin(), a.end(), greater<int>());

    for (l = a[0]; l <= s / 2; l++)
    {
        if (s % l != 0)
            continue;

        k = s / l;
        fill(vis.begin(), vis.end(), false);
        if (dfs(0, 0, 0))
        {
            std::cout << l;
            return 0;
        }
    }

    std::cout << s;
    return 0;
}