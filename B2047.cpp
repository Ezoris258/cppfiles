#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    a %= 7;
    int ans = 1;
    for (int i = 1; i <= b; i++)
    {
        ans = ans * a % 7;
    }

    if (ans == 1)
    {
        cout << "Monday";
    }
    if (ans == 2)
    {
        cout << "Tuesday";
    }
    if (ans == 3)
    {
        cout << "Wednesday";
    }
    if (ans == 4)
    {
        cout << "Thursday";
    }
    if (ans == 5)
    {
        cout << "Friday";
    }
    if (ans == 6)
    {
        cout << "Saturday";
    }
    if (ans == 0)
    {
        cout << "Sunday";
    }

    return 0;
}