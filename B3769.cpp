#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    string a, b;
    cin >> a >> b >> n;

    for (int i = 0; i < n; i++)
    {
        int l1, r1, l2, r2;
        cin >> l1 >> r1 >> l2 >> r2;

        string s = a.substr(l1-1, r1 - l1 + 1);
        string t = b.substr(l2-1, r2 - l2 + 1);

        if (s < t)
            cout << "yifusuyi" << '\n';
        else if (s > t)
            cout << "erfusuer" << '\n';
        else
            cout << "ovo" << '\n';
    }

    return 0;
}