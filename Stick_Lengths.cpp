#include<bits/stdc++.h>

using namespace std;
using ll=long long;

int main(){
   int n; cin>>n;
   vector<ll>a(n);

   for(int i=0; i<n; i++) cin>>a[i];
   sort(a.begin(),a.end());

   ll med=a[n/2];

   ll ans=0;

   for(int i=0; i<n; i++) ans+=abs(a[i]-med);

   cout<<ans<<endl;
}