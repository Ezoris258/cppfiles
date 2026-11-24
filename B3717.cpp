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
        x = x * 10 + c;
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
        b >> 1;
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

    return 0;
}