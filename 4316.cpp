#include<bits/stdc++.h>
using namespace std;
struct edge
{
    int v,w;
};
int n,m;
vector<edge> G;
vector<int> ind,outd,q;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n>>m;
    G.resize(m+1);
    ind.resize(n+1);
    outd.resize(n+1);
    for(int i=1;i<=m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        G[v].v=u;
        G[v].w=w;
    }

    

}