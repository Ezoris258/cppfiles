#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll N, M, l, r;
vector<ll> a, sum;
bool check(ll s)
{
    ll cnt = 0, cur = sum[0];
    for (int i = 1; i <= N; i++)
    {
        if (sum[i] - cur <= s)
            continue;
        cnt++;
        cur = sum[i - 1];
    }
    if (cnt + 1 <= M)
        return true;
    else
        return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    a.resize(N + 1);
    sum.resize(N + 1);

    for (int i = 1; i <= N; i++)
    {
         cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        l = max(l, a[i]);
    }
    r = sum[N];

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