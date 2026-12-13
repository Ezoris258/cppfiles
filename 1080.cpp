#include <bits/stdc++.h>
using namespace std;
using ll = long long;

string ans;

struct dc
{
    ll a, b;
    bool operator<(const dc &oth) const
    {
        return a * b < oth.a * oth.b;
    }
};

vector<dc> dachen;
ll n;

string cheng(string a, ll b)
{
    if (b == 0)
        return "0";
    string res;
    ll carry = 0;
    for (int i = a.size() - 1; i >= 0; i--)
    {
        ll cur = (a[i] - '0') * b + carry;
        res.push_back('0' + cur % 10);
        carry = cur / 10;
    }
    while (carry)
    {
        res.push_back('0' + carry % 10);
        carry /= 10;
    }
    reverse(res.begin(), res.end());
    int pos = res.find_first_not_of('0');
    if (pos == res.npos)
        return "0";
    return res.substr(pos);
}
string chu(string a, ll b)
{
    string res;
    ll rem = 0;
    for (char c : a)
    {
        ll cur = rem * 10 + (c - '0');
        res.push_back('0' + cur / b);
        rem = cur % b;
    }
    int pos = res.find_first_not_of('0');
    if (pos == res.npos)
        return "0";
    return res.substr(pos);
}

bool greaterStr(const string &a, const string &b)
{
    if (a.size() != b.size())
        return a.size() > b.size();
    return a > b;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    dachen.resize(n + 1);
    for (int i = 0; i <= n; i++)
    {
        cin >> dachen[i].a >> dachen[i].b;
    }

    sort(dachen.begin() + 1, dachen.end());

    string cur = to_string(dachen[0].a);
    ans = "0";

    for (int i = 1; i <= n; i++)
    {
        string reward = chu(cur, dachen[i].b);
        if (greaterStr(reward, ans))
        {
            ans = reward;
        }
        cur = cheng(cur, dachen[i].a);
    }

    cout << ans << '\n';
    return 0;
}