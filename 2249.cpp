#include <bits/stdc++.h>
using namespace std;

vector<int> a, ans;
int n, m;

int query(int l, int r, int n)
{
    int pos = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (a[mid] >= n)
        {
            pos = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    if (pos != -1 && a[pos] == n)
        return pos;
    else
        return -1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    a.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {

        cin >> a[i];
    }
    for (int i = 0; i < m; i++)
    {
        int q, temp;
        cin >> q;
        temp = query(1, n, q);
        ans.push_back(temp);
    }
    for (int v : ans)
    {
        cout << v << ' ';
    }

    return 0;
}