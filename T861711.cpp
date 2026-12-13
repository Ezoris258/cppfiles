#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    vector<int> first(n, -1);
    first[0] = 0;

    long long sum = 0;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        sum = (sum + x) % n;
        if (first[sum] != -1)
        {
            cout << first[sum] + 1 << ' ' << i;
            return 0;
        }
        first[sum] = i;
    }

    return 0;
}