#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll ans;
int main()
{
    priority_queue<ll, vector<ll>, greater<ll>> a;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        a.push(x);
    }
    while (a.size() > 1)
    {
        ll u, v;
        u = a.top();
        a.pop();
        v = a.top();
        a.pop();
        a.push(u + v);
        ans += u + v;
    }
    cout << ans;
}