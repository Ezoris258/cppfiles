#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b;
    cin >> a >> b;

    if (a == "0" || b == "0")
    {
        cout << 0 << '\n';
        return 0;
    }

    int n = a.size(), m = b.size();
    vector<int> res(n + m);

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = m - 1; j >= 0; j--)
        {
            int x = a[i] - '0';
            int y = b[j] - '0';
            res[i + j + 1] += x * y;
        }
    }

    for (int i = n + m - 1; i > 0; i--)
    {
        res[i - 1] += res[i] / 10;
        res[i] %= 10;
    }

    // 去掉前导零
    int pos = 0;
    while (pos < res.size() && res[pos] == 0)
        pos++;

    for (int i = pos; i < res.size(); i++)
        cout << res[i];
    cout << '\n';

    return 0;
}