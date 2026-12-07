#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, b, p, ans;
ll mod(ll a, ll b, ll p)
{
    ll res = 1;
    while (b)
    {
        if (b & 1)
            res = res * a % p;
        b >>= 1;
        a =a * a % p;
    }

    return res % p;
}

int main()
{

    cin >> a >> b >> p;
    ans = mod(a, b, p);
    printf("%lld^%lld mod %lld=%lld", a, b, p, ans);
}