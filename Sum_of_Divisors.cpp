#include<bits/stdc++.h>

using ll=long long;
using namespace std;

const ll mod=1000000007;

ll fast_expo(ll base,ll p){
   if(p==0) return 1LL;
   if(p==1) return base;

   ll ans=fast_expo(base,p/2)%mod;

   ans=(ans*ans)%mod;

   if(p%2) ans*=base;
   
   return ans%mod;
}

ll inv(ll n){
    return fast_expo(n,mod-2);
}

int main(){
   ll n; cin>>n;
   ll ans=0,m=sqrt(n);
   
   for (ll i = 1; i <= m; i++) {
        ll div = n / i;

        ans = (ans + (i % mod) * (div % mod)) % mod;

        if (div > m) {
            ll a = (div - m) % mod;
            ll b = (m + 1 + div) % mod;

            ll sum = a * b % mod;
            sum = sum * inv(2) % mod;

            ans = (ans + sum) % mod;
        }
    }

   cout<<ans%mod<<endl;
}