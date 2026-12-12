#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll const mod=1e9+7;
vector<int>sum((int)1e6+1,0),coins;

int main(){
  sum[0]=1;
  int n; cin>>n; int x; cin>>x;
  coins.resize(n); for(int &i:coins) cin>>i;
  
  for(int c:coins){
    for(int i=(int)c;i<=(int)x; i++){
       sum[i]+=sum[i-c]; sum[i]%=mod;
    }
  }
  cout<<sum[x]<<endl;
}