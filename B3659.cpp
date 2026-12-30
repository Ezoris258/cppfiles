#include <bits/stdc++.h>
using namespace std;
int n,k,t,cnt;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n>>k;
    while (n--)
    {
        cin>>t;
        if(t==k)
            cnt++;    
    }

    cout<<cnt;

    return 0;
    
}