#include<bits/stdc++.h>
using ll=long long;
using namespace std;
vector<ll>a,pref;
vector<vector<ll>>memo;
const ll inf=-1e18;

ll max(ll a,ll b) {
    if(a>b) return a;
    else return b;
}

ll sum(int a,int b){
    return(pref[b]-(a==0?0:pref[a-1]));
}
ll maximize(int l,int r){
    if(r==l) return a[l];
    if(r<l) return inf;
    if(memo[l][r]!=inf) return memo[l][r];
    ll takefirst=sum(l,r)-maximize(l+1,r);
    ll takelast=sum(l,r)-maximize(l,r-1);
    return memo[l][r]=max(takefirst,takelast);
}

int main(){
    int n; cin>>n;
    a.resize(n); pref.resize(n);
    for(int i=0; i<n; i++) cin>>a[i];
    pref[0]=a[0]; for(int i=1; i<n; i++) pref[i]=pref[i-1]+a[i];
    memo.assign(n,vector<ll>(n,inf));
    cout<<maximize(0,n-1);
    
}