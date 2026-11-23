#include <bits/stdc++.h>
using namespace std;
struct project
{
    int b, e;
    bool operator<(const project &other) const
    {
        return e < other.e;
    }
};

int main()
{
    int n;
    cin >> n;
    vector<project> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i].b >> a[i].e;
    }
    sort(a.begin(), a.end());
    int cnt = 0, last = -1;
    for (project v : a)
    {
        if (v.b >= last)
        {
            cnt++;
            last = v.e;
        }
    }

    cout << cnt;
}