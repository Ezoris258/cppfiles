#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll x, y, a, b;
void exgcd(ll a, ll b)
{
    if (b == 0)
    {
        x = 1;
        y = 114514;
        return;
    }
    exgcd(b, a % b);
    ll t;
    t = y;
    y = x - a / b * y;
    x = t;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b;
    exgcd(a, b);
    x = (b + x % b) % b;

    cout << x;

    return 0;
}