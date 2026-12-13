#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll m, n, sum;
vector<ll> a;
bool check(ll s)
{
    ll ans = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        if (a[i] < s)
            break;
        ans += a[i] - s;
        if (ans >= m)
            return true;
    }
    return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    a.resize(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    ll l = 0, r = a[n - 1];
    while (l <= r)
    {
        ll mid = (l + r) >> 1;
        if (check(mid))
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    cout << r;

    return 0;
}