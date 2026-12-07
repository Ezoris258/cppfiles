#include <bits/stdc++.h>
using namespace std;
int cnt;
int main()
{
    string s;
    getline(cin, s);
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == ' ')
            cnt++;
        else if (s[i] <= 'r')
        {
            if ((s[i] - 'a') % 3 == 0)
                cnt += 1;
            else
                cnt += (s[i] - 'a') % 3 + 1;
        }
        else if (s[i] == 's' || s[i] == 'z')
            cnt += 4;
        else
        {

            if ((s[i] - 't') % 3 == 0)
                cnt += 1;
            else
                cnt += (s[i] - 't') % 3 + 1;
        }
    }

    cout << cnt;

    return 0;
}