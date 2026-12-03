#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll c, t, a, b, ans, A, B, D;
vector<ll> q;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;

        if (a == b)
        {
            cout << b << '\n';
            continue;
        }

        A = max(a, b);
        B = min(a, b);
        D = A - B;
        q.clear();
        for (ll k = 1; k * k <= D; k++)
        {
            if (D % k)
                continue;
            q.push_back(k);
            if (k * k != D)
                q.push_back(D / k);
        }
        ans = a * b / __gcd(a, b);
        for (ll j : q)
        {

            ll k = (B + j - 1) / j; // !
            ll x = k * j - B;
            ans = min(ans, (A + x) * (B + x) / j);
        }
        cout << ans << '\n';
    }

    return 0;
}
/*
lcm(a + x, b + x)
=(a + x)(b + x)/gcd(a + x, b + x)
​=(a + x)(b + x)/gcd(b + x, a−b)
​
枚举 d∣(a−b)并假设 gcd(b + x, a−b) = d，
则 b + x = kd 即 x = kd−b≥0，解得 k≥⌈ d/b ⌉，
显然我们希望 k 越小越好
 */