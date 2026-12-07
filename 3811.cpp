#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n, p;
vector<ll> ip;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> p;
    ip.resize(n + 1, 1);

    for (int i = 2; i <= n; i++)
    {
        ip[i] = (p - (p / i) * ip[p % i] % p) % p;
    }
    for (int i = 1; i <= n; i++)
    {
        cout << ip[i] << '\n';
    }

    return 0;
}