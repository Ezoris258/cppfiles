#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll n,m;

struct dd
{
    ll num,b,e;
};
vector<ll> r;
vector<dd> d;

bool check(ll day){
    vector<ll> sum(n+2),a(n+1);
    for(ll i=1;i<=day;i++){
        sum[d[i].b]+=d[i].num;
        sum[d[i].e+1]-=d[i].num;

    }
    for(ll i=1;i<=n;i++){
        a[i]=a[i-1]+sum[i];
        if(a[i]>r[i]){
            
            return false;
        }
            
    }
    return true;

}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n>>m;

    r.resize(n+1);
    d.resize(m+1);

    for(int i=1;i<=n;i++)
        cin>>r[i];
    for(int i=1;i<=m;i++)
        cin>>d[i].num>>d[i].b>>d[i].e;
    
    ll lo=1,hi=m;
    while (lo<=hi)
    {
        ll mid=(lo+hi)>>1;
        if(check(mid))
            lo=mid+1;
        else
            hi=mid-1;
    }
    if (lo > m)
        cout<<0;
    else
        cout<<-1<<'\n'<<lo;
    

    return 0;
}