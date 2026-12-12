#include <iostream>
#include<vector>
using namespace std;

int main() 
{
    int n; cin>>n;
    long long mod=1e9+7;
    vector<long long>dp(n+10,0);
    dp[0]=1; dp[1]=1; dp[2]=2; dp[3]=4;
    for(int i=4; i<=n; i++){
      int j=min(6,i);
      while(j>0){
        dp[i]=(dp[i-j]+dp[i])%mod; j--;
      }
    }
    cout<<dp[n]<<endl;
    
    return 0;
}