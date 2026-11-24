#include <bits/stdc++.h>
using namespace std;
double a[16];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double e = 1;
    int n;
    cin >> n;
    a[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        a[i] = a[i - 1] * i;
    }
    for (int i = 1; i <= n; i++)
    {
        e += 1 / a[i];
    }

    cout << fixed << setprecision(10) << e;

    return 0;
}