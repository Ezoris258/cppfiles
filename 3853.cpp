#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll L, K, N, maxn;
vector<ll> a;
bool check(ll s)
{
    ll last = a[1], cnt = 0;
    for (int i = 2; i <= N; i++)
    {
        ll t = a[i] - last;
        while (t > s)
        {
            cnt++;
            t -= s;
            if (cnt > K)
                return false;
        }

        last = a[i];
    }

    if (cnt <= K)
        return true;
    else
        return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> L >> N >> K;
    a.resize(N + 1);
    for (int i = 1; i <= N; i++)
    {
        cin >> a[i];
        maxn = max(maxn, a[i] - a[i - 1]);// ! 否则TLE
    }

    ll l = 0, r = maxn;
    while (l <= r)
    {
        ll mid = (l + r) >> 1;
        if (check(mid))
            r = mid - 1;
        else
            l = mid + 1;
    }

    cout << l;

    return 0;
}