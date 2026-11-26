#include <bits/stdc++.h>
using namespace std;
int n;
double sum, x, y, pepl;
int main()
{

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x >> y >> pepl;
        sum = sum + pepl * 1.5 + sqrt(x * x + y * y) / 25;
    }

    cout << (int)ceil(sum);

    return 0;
}