#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    ll nn, n, k, cnt = 0;
    cin >> n >> k;
    nn = 1;
    for (int i = 1; i <= n; i++)
        nn *= n;
    for (int i = n; i <= nn; i += 10)
    {
        if ((i % k) % n == 0)
            cnt++;
    }
    cout << cnt;
}