#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int ans = 0, n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        ans += i;
    }
    cout << ans;

    return 0;
}