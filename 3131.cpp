#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<ll> fstpos;
ll n, ans, sum, x;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    fstpos.resize(n, -1);
    fstpos[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        sum = (sum + x) % 7;
        if (fstpos[sum] != -1)
        {
            ans = max(ans, i - fstpos[sum]);
        }
        else
        {
            fstpos[sum] = i;
        }
    }

    cout << ans;

    return 0;
}