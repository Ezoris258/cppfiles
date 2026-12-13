#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    for (int i = 0; i < (int)s.length(); i++)
    {
        if (s.substr(i, 6) == "elaina")
        {
            cout << "**" << s.substr(i, 6) << "**";
            i += 5;
            continue;
        }
        if (s.substr(i, 4) == "saya")
        {
            cout << "__" << s.substr(i, 4) << "__";
            i += 3;
            continue;
        }
        cout << s[i];
    }

    return 0;
}