#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll L, m, n, minn = INT_MAX;
vector<ll> a;
// vector<bool> rmv;
bool check(ll s)
{
    ll last = a[0], cnt = 0;
    for (int i = 1; i <= n + 1; i++)
    {
        if (a[i] - last < s)
        {
            cnt++;
            continue;
        }
        last = a[i];
    }
    if (cnt <= m)
        return true;
    else
        return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> L >> n >> m;
    a.resize(n + 2);
    // rmv.resize(n+2);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        minn = min(minn, a[i] - a[i - 1]);
    }
    a[n + 1] = L;
    ll l = minn,
       r = L;
    while (l <= r)
    {
        ll mid = (l + r) >> 1;
        if (check(mid))
            l = mid + 1;
        else
            r = mid - 1;
    }
    cout << r;

    return 0;
}