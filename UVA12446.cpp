#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1000000007;
ll dp[1000005];
int T, N;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    dp[0] = 1,
    dp[1] = 2,
    dp[2] = 9;

    for (int i = 3; i <= 1000000; i++)
    {
        dp[i] = (mod + (dp[i - 1] * 3 + dp[i - 2] * 3 - dp[i - 3]%mod)) % mod;
    }

    cin >> T;
    while (T--)
    {
        cin >> N;
        cout << dp[N] << '\n';
    }

    return 0;
}