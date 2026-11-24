#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<double> a(n);
    for (int i = 0; i < n; i++)
    {
        double x, y;
        cin >> x >> y;
        a[i] = y / x;
    }
    for (int i = 1; i < n; i++)
    {
        if (a[i] - a[0] > 0.05)
            cout << "better" << '\n';
        else if (a[0] - a[i] > 0.05)
            cout << "worse" << '\n';
        else
            cout << "same" << '\n';
    }

    return 0;
}