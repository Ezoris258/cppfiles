#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
const ull P = 131;
int n,ans;
ull strHash(const string &s)
{
    ull h = 0;
    int n = s.size();
    for (int i = 0; i < n; i++)
    {
        h = h * P + s[i];
    }

    return h;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<ull> hash;
    for (int i = 0; i < n; i++)
    {
        string a;
        cin >> a;
        hash.push_back(strHash(a));
    }

    sort(hash.begin(), hash.end());
    ans = unique(hash.begin(), hash.end()) - hash.begin();
    cout << ans;
    return 0;
}