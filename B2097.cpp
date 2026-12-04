#include <bits/stdc++.h>
using namespace std;
int ans, cnt, num = 1;
int main()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    while (num <= n)
    {
        cnt = 1;
        while (num <= n && a[num] == a[num - 1])
        {
            cnt++;
            num++;
        }
        num++;
        ans = max(ans, cnt);
    }

    cout << ans;

    return 0;
}