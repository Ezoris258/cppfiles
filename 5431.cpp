#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n, p, k, ik, kp, sum, ipre;
vector<int> a;
vector<ll> pre;
inline void readn(ll &res)
{
    res = 0;
    ll c;
    c = getchar();
    while (c < '0' || c > '9')
    {
        if (c == EOF)
            return;
        c = getchar();
    }
    while (c >= '0' && c <= '9')
    {
        res = res * 10 + c - '0';
        c = getchar();
    }
    return;
}
ll qpow(ll a, ll b)
{
    ll ans = 1;
    while (b)
    {
        if (b & 1)
            ans = ans * a % p;
        a *= a;
        a %= p;
        b >>= 1;
    }
    return ans;
}
int main()
{

    readn(n);
    readn(p);
    readn(k);
    a.resize(n + 1);
    pre.resize(n + 1, 1);
    for (int i = 1; i <= n; i++)
    {
        ll t;
        readn(t);
        a[i] = t;
        pre[i] = pre[i - 1] * a[i] % p;
    }
    ik = qpow(k, p - 2);
    kp = qpow(k, n);
    ll t = pre[n];
    ipre = qpow(t, p - 2);
    for (int i = n; i >= 1; i--)
    {
        sum = (sum + kp * ipre % p * pre[i - 1]) % p;
        kp = ik * kp % p;
        ipre = ipre * a[i] % p;
    }

    cout << sum;

    return 0;
}