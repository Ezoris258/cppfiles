#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n, i, sum = 0;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        sum += i;
        cout << sum <<'\n';
    }
}