#include <bits/stdc++.h>
using namespace std;
int n, a, b, sum;
int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a >> b;
        if (b)
            sum += a;
        else
            sum += 10;
    }
    cout << sum;

    return 0;
}