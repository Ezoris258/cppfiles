#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    bool is_p = true;
    int n, now;
    cin >> n;

    for (int i = 2; n > 0; i++)
    {
        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                is_p = false;
                break;
            }
        }
        if (is_p)
        {
            n--;
            now = i;
        }
        is_p = true;
    }

    cout << now;

    return 0;
}