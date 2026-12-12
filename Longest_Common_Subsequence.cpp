#include<bits/stdc++.h>


using namespace std;

int main(){
    int n,m; cin>>n>>m;
    int a1[n],a2[m],dp[n+1][m+1]; 
    for(int i=0; i<n; i++) cin>>a1[i];
    for(int i=0;i<m; i++) cin>>a2[i];
    for(int i=0; i<n; i++) dp[i][0]=0;
    for(int i=0; i<m; i++) dp[0][i]=0;
    
    for(int i=1;i<=n;i++){
      for(int j=1;j<=m;j++){
        dp[i][j]=(a1[i-1]==a2[j-1]?dp[i-1][j-1]+1:max(dp[i-1][j],dp[i][j-1]));
      }
    } vector<int>ans;
    int i=n,j=m;
    while(i>0&&j>0){
      if(a1[i-1]==a2[j-1]) {
        ans.push_back(a1[i-1]);
        i--; j--;
      }
      else {
        (dp[i-1][j]>dp[i][j-1]?i--:j--);
      }
    }
    reverse(ans.begin(),ans.end());
    cout<<dp[n][m]<<endl;
    for(int i=0; i<dp[n][m];i++){
      cout<<ans[i]<<" ";
    }
}