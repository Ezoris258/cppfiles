#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int n = s.size();
    vector<int> a(n);

    for (int i = 0; i < n; i++)
        a[i] = s[n - 1 - i] - '0';

    int carry = 0;
    for (int i = 0; i < n; i++)
    {
        int cur = a[i] * 3 + carry;
        a[i] = cur % 10;
        carry = cur / 10;
    }

    while (carry)
    {
        a.push_back(carry % 10);
        carry /= 10;
    }

    for (int i = (int)a.size() - 1; i >= 0; i--)
        cout << a[i];
    cout << '\n';

    return 0;
}