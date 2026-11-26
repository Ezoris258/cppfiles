#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    double ans = 0;
    for (double i = 1; i <= n; i++)
    {
        if ((int)i & 1)
        {
            ans += 1 / i;
        }
        else
        {
            ans -= 1 / i;
        }
    }
    cout << fixed << setprecision(4) << ans;
    return 0;
}