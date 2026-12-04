#include <bits/stdc++.h>
using namespace std;
vector<int> a;
int maxn, ans, n;

int main()
{

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int t;
        cin >> t;
        a.push_back(t);
        maxn = max(maxn, t);
    }
    for (auto v : a)
    {
        if (v != maxn)
            ans += v;
    }
    cout << ans;
}