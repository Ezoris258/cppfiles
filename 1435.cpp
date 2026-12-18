#include<bits/stdc++.h>
using namespace std;
int dp[1005][1005];
string s;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>s;
    int n=s.length();
    for(int k=1;k<n;k++){
        for(int i=0;i+k<n;i++){
            int j=i+k;
            if(s[i]==s[j])
                dp[i][j]=dp[i+1][j-1];
            else dp[i][j]=min(dp[i+1][j],dp[i][j-1])+1;

        }
    }

    cout<<dp[0][n-1];


    return 0;
}