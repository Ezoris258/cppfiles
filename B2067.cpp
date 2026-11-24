#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, cnt = 0, a;
    cin >> m >> n;
    while (cin >> a)
    {
        if (m >= a)
            m -= a;
        else
            cnt++;
    }

    cout << cnt;

    return 0;
}