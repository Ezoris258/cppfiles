#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pli = pair<long long, int>;
const long long INF = LONG_LONG_MAX / 4;
ll n, m, s;
vector<vector<pli>> dis;
vector<ll> dis;
priority_queue<pli, vector<pli>, greater<pli>> pq;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> s;
    dis.resize(n + 1);
    dis.resize(n + 1, INF);
    dis[s] = 0;
    for (int i = 1; i <= m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        dis[u].push_back({v, w});
    }

    pq.push({0, s});

    while (!pq.empty())
    {
        auto a = pq.top();
        pq.pop();
        ll d = a.first, n = a.second;
        if (d > dis[n])
            continue;
        for (auto &cur : dis[n])
        {
            ll wuv = cur.second, v = cur.first;
            if (dis[v] > dis[n] + wuv)
            {
                dis[v] = dis[n] + wuv;
                pq.push({dis[v], v});
            }
                }
    }

    for (int i = 1; i <= n; i++)
    {
        cout << dis[i] << ' ';
    }

    return 0;
}