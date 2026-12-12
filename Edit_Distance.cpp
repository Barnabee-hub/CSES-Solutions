#include<iostream>
#include<vector>
using namespace std;
 
 

int main()
{
    
    auto solve=[&](string a , string b) -> int {
        int n=a.size(),m= b.size();
        
        vector<vector<int>>dp(n+1,vector<int>(m+1));
        dp[0][0]=0; for( int I=0 ; I<n ; I++ ) dp[I+1][0]=I+1;
        for( int j=1 ; j<=m ; j++ ) dp[0][j]=j;
        
        for( int I=0 ; I<n ; I++ ) {
           for( int j=0 ; j<m ; j++ ) {
              if( a[I] == b[j]) {
                 dp[I+1][j+1] = dp[I][j];
                 }
               else dp[I+1][j+1] = 1+ min( dp[I][j],min(dp[I][j+1],dp[I+1][j]));
               }
               }  
               
           return dp[n][m];
           };
      string x,y; cin>>x>>y;
      
      cout<<solve( x,y);     
               
    return 0;
}