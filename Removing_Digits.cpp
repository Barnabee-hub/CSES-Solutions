#include<bits/stdc++.h>

using namespace std;

vector<int>dp(2*1e6,-1);

int rmv(int n){
    if(n==0) return 0;

    if(dp[n]!=-1) return dp[n];

    int q=n;
    
    int ans=1e9;
    while(q>0){
        int rem=q%10;
        if(rem>0) ans=min(rmv(n-rem)+1,ans);
        q/=10;
    }

   return dp[n]=ans;
}

int main(){
   int n; cin>>n;
   cout<<rmv(n)<<endl;
}