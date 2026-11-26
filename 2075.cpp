#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, b;
ll qpow(ll a, ll b)
{
    if (b==0)
        return 1;
    ll x = qpow(a, b / 2)%1000;
    if (b & 1)
    {
        return (a * x * x)%1000;
    }
    else
        return (x * x)%1000;
}

int main()
{
    cin >> a >> b;
    ll po = qpow(a, b);
    printf("%03lld",po);
    return 0;
}