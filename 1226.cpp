#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, b, p, ans;
ll mod(ll a, ll b, ll p)
{
    int t = b / 2;
    ll s = 1 % p;
    if (t != 0)
    {
        s = mod(a, t, p) * mod(a, t, p) % p;
    }
    if (b & 1)
        s = s * a % p;
    return s;
}

int main()
{

    cin >> a >> b >> p;
    ans = mod(a, b, p);
    printf("%lld^%lld mod %lld=%lld", a, b, p, ans);
}