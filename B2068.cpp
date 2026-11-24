#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a, ans = 0;
    cin >> n;
    while (cin >> a)
    {
        if ((a % 10 - a / 10 % 10 - a / 100 % 10 - a / 1000) > 0)
            ans++;
    }

    cout << ans;

    return 0;
}