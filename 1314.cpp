#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n, m, s, l = INT_MAX, r;
vector<ll> w, v;
vector<pair<int, int>> range;
bool check(ll s){

    vector<ll>sumw(n+1),sumv(n+1);
    for(int i=1;i<=n;i++){
        if(w[i]>=s){
            
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> s;
    w.resize(n + 1);
    v.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> w[i] >> v[i];
        l = min(l, w[i]);
        r = max(r, w[i]);
    }
    r += 2;
    for (int i = 1; i <= m; i++)
    {
        int l, r;
        cin >> l >> r;
        range.push_back({l, r});
    }

    while (l<=r)
    {
        ll mid=(l+r)>>1;
        if(check(mid))
             

    }
    

    return 0;
}