#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct match
{
    ll len, id;
    bool operator<(const match &oth) const
    {
        return len < oth.len;
    }
};

const int mod = (1e8) - 3;
ll n;
vector<ll> c, t;

ll qs(int l, int r)
{

    if (l >= r)
        return 0;

    int mid = (l + r) >> 1;
    int i = l, j = mid + 1, k = l;

    ll res = (qs(i, mid) + qs(j, r)) % mod;

    while (i <= mid && j <= r)
    {
        if (c[i] <= c[j])
            t[k++] = c[i++];

        else
        {
            t[k++] = c[j++];
            res = (res + (mid - i + 1)) % mod;
        }
    }

    while (i <= mid)
        t[k++] = c[i++];
    while (j <= r)
        t[k++] = c[j++];

    for (int i = l; i <= r; i++)
        c[i] = t[i];
        
    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<match> a(n), b(n);
    c.resize(n);
    t.resize(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].len;
        a[i].id = i;
    }
    sort(a.begin(), a.end());

    for (int i = 0; i < n; i++)
    {
        cin >> b[i].len;
        b[i].id = i;
    }
    sort(b.begin(), b.end());

    for (int i = 0; i < n; i++)
        c[b[i].id] = a[i].id;

    ll ans = qs(0, n - 1);
    cout << ans % mod;

    return 0;
}