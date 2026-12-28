#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r,c;
    cin>>r>>c;
    vector<int> h(r*c),dp(r*c+5,1);
    for(int i=0;i<r*c;i++){
        cin>>h[i];
    }
    sort(h.begin(),h.end());
    for(int i=1;i<r*c;i++){
        
    }
}