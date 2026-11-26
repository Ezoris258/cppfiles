#include <bits/stdc++.h>
using namespace std;
using ll = unsigned long long;
const int MAXN = 1000005;
ll T, n, head, tl, st[MAXN];
void ps(ll n)
{
    st[++tl] = n;
}
int pp()
{
    if (tl != 0)
    {
        tl--;
        return 0;
    }
    else
        return 1;
}
ll query()
{

    return st[tl];
}
ll siz()
{
    return tl;
}
inline ll read_n()
{
    ll x = 0, c;
    c = getchar();
    while (c < '0' || c > '9')
    {
        if (c == EOF)
        {
            return 0;
        }
        c = getchar();
    }
    while (c >= '0' && c <= '9')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x;
}

inline string read_str()
{
    string s;
    char c;
    c = getchar();
    while ((c < 'A') || ('Z' < c && c < 'a') || c > 'z')
    {
        if (c == EOF)
        {
            return "";
        }
        c = getchar();
    }
    while ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
    {
        s += c;
        c = getchar();
    }

    return s;
}

int main()
{
    ios::sync_with_stdio(false);

    T = read_n();
    for (int i = 1; i <= T; i++)
    {
        n = read_n();
        head = 0;
        tl = 0;
        for (int j = 0; j < n; j++)
        {
            string s = read_str();

            if (s == "push")
            {
                ll x = read_n();
                ps(x);
            }
            if (s == "pop")
            {
                if (pp())
                {
                    cout << "Empty" << '\n';
                }
            }
            if (s == "query")
            {
                if (tl == 0)
                {
                    cout << "Anguei!" << '\n';
                }
                else
                    cout << query() << '\n';
            }
            if (s == "size")
            {
                cout << siz() << '\n';
            }
        }
    }

    return 0;
}