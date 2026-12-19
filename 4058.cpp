#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using i128 = __int128;
vector<ll> h, a;
ll n, s, L, maxn, r = 1'000'000'000'000'000'000ll;
bool check(ll x)
{
    i128 sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (((i128)h[i] + (i128)a[i] * x) >= L)
            sum += ((i128)h[i] + (i128)a[i] * x);
        if (sum >= s)
            return true;
    }
    return false;
}
int main()
{
    cin >> n >> s >> L;
    h.resize(n);
    a.resize(n);
    for (int i = 0; i < n; i++)
        cin >> h[i];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    ll l = 0;
    while (l <= r)
    {
        ll mid = (l + r) >> 1;
        if (check(mid))
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }

    cout << l;

    return 0;
}