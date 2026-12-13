#include <bits/stdc++.h>
using namespace std;
int t, n, s;
int main()
{

    cin >> n >> s;
    t=s;
    for (int i = 0; i < n; i++)
    {
        string a;
        cin >> a;
        if (a.find("kirai") != a.npos)
        {
            if (t+s >= 0)
                t = 0;
            continue;
        }
        else if (a.find("daishuki") != a.npos)
        {
            t += 2;
            continue;
        }
        else if (a.find("shuki") != a.npos)
        {
            t++;
            continue;
        }
        else
            t--;
    }

    if (t > 0)
        cout << t - s;
    else
        cout << "shuki";

    return 0;
}