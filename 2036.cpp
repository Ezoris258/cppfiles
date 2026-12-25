#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n, s = LLONG_MAX;
vector<ll> a, b;
void dfs(ll num, ll suma, ll sumb, bool bo)
{
    if (num == n)
    {
        if (bo)
        {
            s = min(s, abs(suma - sumb));
        }
        return;
    }

    dfs(num + 1, suma, sumb, bo);
    dfs(num + 1, suma * a[num], sumb + b[num], 1);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    a.resize(n);
    b.resize(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i] >> b[i];
    }

    dfs(0, 1, 0, 0);

    cout << s;

    return 0;
}