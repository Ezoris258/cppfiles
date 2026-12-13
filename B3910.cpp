#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n, a, b, cnt = 0;
    cin >> n >> a;
    for (int i = 0; i < n; i++)
    {
        cin >> b;
        if (a * b < 0)
            cnt++;
        swap(a, b);
    }
    cout << cnt;

    return 0;
}