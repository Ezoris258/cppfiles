#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b, c;
    cin >> a >> b >> c;
    for (int i = 2;; i++)
    {
        if ((a % i) == (b % i) && (b % i) == (c % i))
        {
            cout << i;
            return 0;
        }
    }

    return 0;
}