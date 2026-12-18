#include <bits/stdc++.h>
using namespace std;
int n, k;
vector<int> a;
int r, l = 100005;
double ans;
bool check(int s)
{
    if (s == 0)
        return false;
    int cnt = 0;
    for (auto v : a)
    {
        cnt += v / s;
        if (cnt >= k)
            return true;
    }

    return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;

    for (int i = 0; i < n; i++)
    {
        double temp;
        cin >> temp;
        a.push_back(temp * 100);
        r = max(r, a[i]);
    }

    l = 0;

    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (check(mid))
            l = mid + 1;
        else
            r = mid - 1;
    }
    ans = r;
    ans /= 100;
    cout << fixed << setprecision(2) << ans;

    return 0;
}