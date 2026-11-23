#include <bits/stdc++.h>
using namespace std;
int n, m, ans, cnt;
struct edge
{
    int u, v, w;
    bool operator<(const edge &other) const
    {
        return w < other.w;
    }
};
vector<edge> e;
vector<int> fa, siz;
int find(int a)
{
    if (a == fa[a])
        return a;
    else
        return fa[a] = find(fa[a]);
}
bool merge(int a, int b)
{
    a = find(a), b = find(b);
    if (a == b)
        return false;
    if (siz[a] < siz[b])
        swap(a, b);
    fa[b] = a;
    siz[a] += siz[b];
    return true;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    e.resize(m);
    fa.resize(n+1);
    siz.resize(n+1,1);
    for (int i = 0; i < m; i++)
    {
        cin >> e[i].u >> e[i].v >> e[i].w;
    }

    for (int i = 1; i <= n; i++)
    {
        fa[i] = i;
    }
    sort(e.begin(), e.end());

    for (auto v : e)
    {
        if (merge(v.u, v.v))
        {
            ans += v.w;
            if (++cnt == n - 1)
                break;
        }
    }
    if (cnt != n - 1)
        cout << "orz";
    else
        cout << ans;

    return 0;
}