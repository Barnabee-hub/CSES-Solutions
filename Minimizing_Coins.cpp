#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll const inf=1e7;
vector<ll>sum((int)1e6+1,inf),coins;
vector<bool>done(1e6+1,false);

ll solve(ll x){
  if(x<0) return inf;
  if(done[x]) return sum[x];
  ll best=inf;
  for(ll c : coins){
    best=min(solve(x-c)+1,best);
  }
  done[x]=true;
  sum[x]=best;
  return best;
}

int main(){
  sum[0]=0;done[0]=true;
  int n; cin>>n; ll x; cin>>x;
  coins.resize(n); for(ll &i:coins) cin>>i;
  ll ans=solve(x);
  cout<<(ans!=inf?ans:-1)<<endl;
}