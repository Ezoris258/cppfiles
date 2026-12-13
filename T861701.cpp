#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, b, d, res;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b >> d;
    res = 1;
    for (int i = 1; i <= d; i++)
    {
        if (res > a)
        {
            cout << 1;
            return 0;
        }
        res *= b;
    }
    if (res == a)
    {
        cout << 2;
    }
    else if (res < a)
    {
        cout << 3;
    }
    else
        cout << 1;

    return 0;
}