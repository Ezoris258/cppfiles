#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct match
{
    ll len, id;
    bool operator<(const match &oth) const
    {
    }
};

const int mod = (1e8) - 3;
ll n;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<match> a(n), b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].len;
        a[i].id = i;
    }

    for (int i = 0; i < n; i++)
    {
        cin >> b[i].len;
        b[i].id = i;
    }

    return 0;
}