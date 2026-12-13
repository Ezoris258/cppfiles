#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b, res;
    cin >> a >> b;
    int len = max(a.length(), b.length());
    while (a.length() < len)
        a = '0' + a;
    while (b.length() < len)
        b = '0' + b;
    bool jw = false;
    for (int i = len - 1; i >= 0; i--)
    {

        int x = a[i] - '0',
            y = b[i] - '0',
            t = 0;
        if (jw)
        {
            t++;
        }
        res.push_back('0' + (x + y + t) % 10);
        if (x + y + t >= 10)
            jw = true;
        else
            jw = false;
    }
    if (jw)
        res+='1';
    int j = res.length() - 1;
    while (j > 0 && res[j] == '0')
    {
        j--;
    }

    for (; j >= 0; j--)
    {
        cout << res[j];
    }

    return 0;
}