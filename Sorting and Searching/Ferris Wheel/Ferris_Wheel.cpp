#include<bits/stdc++.h>

using namespace std;
using ll=long long;

int main(){
    int n; ll x; cin>>n>>x;
    vector<ll>a(n);
    for(int i=0; i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int l=0,r=n-1;
    int ans=0; bool left=false;
    while(l<r){
        if(a[r]+a[l]<=x){
            ans++;
            l++; r--;
        }
        else {
            ans++;
            r--;
        }

    }
    if(l==r) ans++;

    cout<<ans<<endl;

    return 0;
}