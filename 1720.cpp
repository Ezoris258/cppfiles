#include <bits/stdc++.h>
using namespace std;
long long f[50], n;
int main()
{
    cin >> n;
    
    f[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        f[i] = f[i - 1] + f[i - 2];
    }
    cout << fixed << setprecision(2) << (double)f[n];
}