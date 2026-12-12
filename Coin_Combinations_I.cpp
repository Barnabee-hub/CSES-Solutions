#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll const mod=1e9+7;
vector<ll>sum((int)1e6+1,0),coins;
vector<bool>done(1e6+1,false);

ll solve(ll x){
  if(x<0) return 0;
  if(done[x]) return sum[x];
  ll cnt=0;
  for(ll c : coins){
    cnt+=solve(x-c);
    cnt%=mod;
  }
  done[x]=true;
  sum[x]=cnt;
  return cnt;
}

int main(){
  sum[0]=1;done[0]=true;
  int n; cin>>n; ll x; cin>>x;
  coins.resize(n); for(ll &i:coins) cin>>i;
  ll ans=solve(x);
  cout<<ans<<endl;
}