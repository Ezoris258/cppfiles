#include <bits/stdc++.h>
using namespace std;
int n, cnt;
vector<int> q;
int js(int n)
{
    if (q[n] != -1)
        return q[n];
    int res = 1;
    for (int i = 1; i <= n >> 1; ++i)
    {
        res += js(i);
    }
    return q[n] = res;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    q.resize(n + 1, -1);
    q[1] = 1;
    cout << js(n);

    return 0;
}