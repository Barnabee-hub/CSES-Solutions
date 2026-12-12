#include<bits/stdc++.h>
using ll=long long;
using namespace std;

int main(){
    int n; cin>>n;
    vector<int>coins(n);ll sum=0;
    for(int &x:coins) {cin>>x; sum+=x;}

    vector<int>dp(sum+1,0);

    dp[0]=1;

    int ans=0;
        for(int coin:coins){
            for(int i=sum;i>=coin;i--){
             if( dp[i-coin]!=0){
                  if(dp[i]==0) ans++;
                  dp[i]=1;
             }
        }
    }
    cout<<ans<<endl;
    for(int i=1;i<=sum; i++)
          if(dp[i]==1) cout<<i<<" ";
    
}