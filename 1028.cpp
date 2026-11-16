#include <bits/stdc++.h>
using namespace std;
int n, cnt;
vector<int> q;
int js(int n)
{
    int i = 1;
    cnt++;
    if (q[i] == 0)
    {

        while (n / 2 >= i)
        {
            q[i] = js(i);
            i++;
        }
    }
    return q[i];
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    q.resize(n + 1);
    js(n);
    cout << cnt;

    return 0;
}