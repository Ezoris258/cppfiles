#include <bits/stdc++.h>
using namespace std;
int n;
int peo[4];
int main()
{

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        if (a <= 18)
        {
            peo[0]++;
        }
        else if (a > 18 && a <= 35)
        {
            peo[1]++;
        }
        else if (a > 35 && a <= 60)
        {
            peo[2]++;
        }
        else
        {
            peo[3]++;
        }
    }
    cout << fixed << setprecision(2) << (double)1.0 * peo[0] / n * 100 << '%' << '\n';
    cout << fixed << setprecision(2) << (double)1.0 * peo[1] / n * 100 << '%' << '\n';
    cout << fixed << setprecision(2) << (double)1.0 * peo[2] / n * 100 << '%' << '\n';
    cout << fixed << setprecision(2) << (double)1.0 * peo[3] / n * 100 << '%' << '\n';
}