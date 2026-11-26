#include <bits/stdc++.h>
using namespace std;
struct num
{
    string s;
    bool operator>(const num &oth) const
    {
        return s + oth.s > oth.s + s;
    }
};
int n;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<num> number(n);
    for (int i = 0; i < n; i++)
    {
        cin >> number[i].s;
    }
    sort(number.begin(), number.end(), greater<num>());
    string ans;
    for (int i = 0; i < n; i++)
    {
        ans += number[i].s;
    }
    cout << ans;

    return 0;
}