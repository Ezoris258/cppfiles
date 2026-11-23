#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> in_d;
vector<vector<int>> adj;
queue<int> q, ans;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    in_d.resize(n + 1);
    adj.resize(n + 1);

    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;
        while (cin >> a && a != 0)
        {
            adj[i].push_back(a);
            in_d[a]++;
        }
    }

    for (int i = 1; i <= n; i++)
    {
        if (in_d[i] == 0)
        {
            q.push(i);
            ans.push(i);
        }
    }
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int a : adj[u])
        {
            if (--in_d[a] == 0)
            {
                q.push(a);
                ans.push(a);
            }
        }
    }

    while (!ans.empty())
    {
        cout << ans.front();
        ans.pop();
    }

    return 0;
}