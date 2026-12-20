#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll x, y, m, n, A, B, C, t, k, g;
void exgcd(ll a, ll b)
{

    if (b == 0)
    {
        t = 1;
        k = 0;
        return;
    }
    exgcd(b, a % b);
    ll tem = k;
    k = t - a / b * k;
    t = tem;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> x >> y >> m >> n >> B;
    A = n - m;
    C = x - y;
    if (n - m < 0)
    {
        A *= -1;
        C *= -1;
    }
    g = __gcd(A, B);
    if (m == n || C % g != 0)
    {
        cout << "Impossible";
        return 0;
    }
    exgcd(A, B);

    t = t * C / g;
    t = (B / g + t % (B / g)) % (B / g);
    cout << t;

    return 0;
}

//(n-m)t + Lk= x-y
//  A  x + By=  C
// Ax+By=g
// A'x+B'y=1
