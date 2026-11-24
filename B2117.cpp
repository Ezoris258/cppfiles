#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<string> s(n);
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < s[i].length(); j++)
        {
            if (j == 0 && isalpha(s[i][0]))
                cout << (char)toupper(s[i][0]);
            else if (isalpha(s[i][j]))
                cout << (char)tolower(s[i][j]);
            else
                cout << s[i][j];
        }
        cout << '\n';
    }

    return 0;
}