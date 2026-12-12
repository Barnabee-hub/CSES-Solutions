#include<bits/stdc++.h>

using namespace std;
using ll=long long;
int main(){
    int n; cin>>n;
    vector<ll>a(n);
    for(int i=0; i<n;i++){
        cin>>a[i];
    }
    ll best=-1e18,sum=-1e18;

    for(int i=0; i<n ; i++){
         sum=max(sum+a[i],a[i]);//continue or start
         best=max(best,sum);
    }

    cout<<best<<endl;
}