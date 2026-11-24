#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 40005;
int spf[MAXN];
void init_spf(int n)
{
    for (int i = 2; i <= n; i++)
    {
        if (spf[i] == 0)
        {
            spf[i] = i;
            for (ll j = 1ll * i * i; j <= n; j += i)
            {
                if (spf[j] == 0)
                {
                    spf[j] = i;
                }
            }
        }
    }
}
ll count_union(int n, const vector<int> &p)
{
    ll ans = 0;
    int k = (int)p.size();
    for (int mask = 1; mask < (1 << k); mask++)
    {
        ll prod = 1;
        int cnt = 0;
        for (int j = 0; j < k; j++)
        {
            if (mask & (1 << j))
            {
                prod *= p[j];
                cnt++;
            }
            if (prod > n)
            {
                break;
            }
        }
        if (prod > n)
        {
            continue;
        }
        if (cnt & 1)
        {
            ans += n / prod;
        }
        else
        {
            ans -= n / prod;
        }
    }
    return ans;
}
int get_phi(int n)
{
    int x = n;
    vector<int> p;
    while (x > 1)
    {
        int d = spf[x];
        p.push_back(d);
        while (x % d == 0)
        {
            x /= d;
        }
    }
    return n - (int)count_union(n, p);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    if (N <= 1)
    {
        cout << 0 << '\n';
        return 0;
    }
    init_spf(N - 1);
    long long sum = 0;
    for (int i = 2; i < N; ++i)
    {
        sum += get_phi(i);
    }
    cout << 2 * sum + 3 << '\n';

    return 0;
}