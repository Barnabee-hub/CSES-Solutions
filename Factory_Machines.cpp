#include<iostream>
#include<vector>
using ll=long long;
using namespace std;
ll p;

ll fine(ll test,vector<ll>&a){
       ll result=0LL;
       for(ll i:a){
          result+=(test/i);
          if(result>p) return result;

       }
       return result;
}

int main(){
    int n; cin>>n;
    cin>>p;
    vector<ll> a(n);
    for(int i=0; i<n; i++) cin>>a[i];

    ll start=0,end=1e18;
    int cnt=0;
    ll ans=1e18;
    while(start<=end){
        ll mid=(start+end)/2LL;
        ll res=fine(mid,a);
        //cout<<"here : "<<res<<endl;
        if(res>=p){
           end=mid-1;
           ans=min(mid,ans);
        }
        else {
           start=mid+1;
        }
    }
    cout<<ans<<endl;
    return 0;
}