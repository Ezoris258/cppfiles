#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 998244353;
ll n, m, ans, T, N;
vector<ll> fac, ifac;

inline int read()
{
    ll x = 0;
    ll c = _getchar_nolock();
    while (c < '0' || c > '9')
    {
        if (c == EOF)
        {
            return 0;
        }
        c = _getchar_nolock();
    }
    while (c >= '0' && c <= '9')
    {
        x = x * 10 + c - '0';
        c = _getchar_nolock();
    }
    return x;
}

ll qpow(ll a, ll b)
{
    ll res = 1;
    while (b > 0)
    {
        if (b & 1)
        {
            res = res * a % MOD;
        }
        a = a * a % MOD;
        b = b >> 1;
    }

    return res;
}

int main()
{
    T = read();
    N = read();
    fac.resize(N + 1, 1);
    ifac.resize(N + 1);
    for (ll i = 2; i <= N; i++)
    {
        fac[i] = fac[i - 1] * i % MOD;
    }
    ifac[N] = qpow(fac[N], MOD - 2);
    for (ll i = N; i >= 1; i--)
    {
        ifac[i - 1] = ifac[i] * i % MOD;
    }

    for (int i = 1; i <= T; i++)
    {
        n = read();
        m = read();
        ans ^= fac[n] * ifac[m] % MOD * ifac[n - m] % MOD;
    }

    printf("%lld", ans);

    return 0;
}