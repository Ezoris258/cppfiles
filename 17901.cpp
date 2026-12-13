#include <bits/stdc++.h>
using namespace std;
int main()
{
    int w, x, y, ans = 0;
    cin >> w >> x >> y;
    ans = (y + w) * (x + w) - x * y - 1;
    ans += 2 * (w - 1);
    ans += w;
    cout << ans;

    return 0;
}