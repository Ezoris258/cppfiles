#include <bits/stdc++.h>
using namespace std;
int n, m;
vector<int> a;
int sum = INT_MAX;
int main()
{

    cin >> n >> m;
    a.resize(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i + m <= n; i++)
    {
        int res = 0;
        for (int j = 0; j < m; j++)
        {

            res += a[i + j];
        }
        sum = min(sum, res);
    }
    cout << sum;
    return 0;
}