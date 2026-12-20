#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n, m, s, l = INT_MAX, r, ans = LLONG_MAX, res;
vector<ll> w, v;
vector<pair<int, int>> range;
bool check(ll k)
{
    res = 0;
    vector<ll> sumw(n + 1), sumv(n + 1);
    for (int i = 1; i <= n; i++)
    {
        sumw[i] = sumw[i - 1];
        sumv[i] = sumv[i - 1];
        if (w[i] >= k)
        {
            sumw[i]++;
            sumv[i] += v[i];
        }
    }
    for (auto x : range)
    {
        ll a = x.first, b = x.second;
        res += ((sumw[b] - sumw[a - 1]) * (sumv[b] - sumv[a - 1]));
        }
    if (res > s)
        return false;
    else
        return true;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> s;
    w.resize(n + 1);
    v.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> w[i] >> v[i];
        l = min(l, w[i]);
        r = max(r, w[i]);
    }
    r += 2;
    for (int i = 1; i <= m; i++)
    {
        int l, r;
        cin >> l >> r;
        range.push_back({l, r});
    }

    while (l <= r)
    {
        ll mid = (l + r) >> 1;
        if (check(mid))
            r = mid - 1;
        else
            l = mid + 1;
        ans = min(ans, llabs(s - res));
    }

    cout << ans;

    return 0;
}