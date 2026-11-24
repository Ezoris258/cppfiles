#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double h, s;

    cin >> h;
    s = h;
    for (int i = 1; i <= 10; i++)
    {
        h *= 0.5;
        s += (h * 2);
    }
    s -= (h * 2);
    cout << s << '\n'
         << h;

    return 0;
}