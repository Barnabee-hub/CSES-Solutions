#include <bits/stdc++.h>
using namespace std;

using p=pair<int,int>;

bool cmp(p &a , p &b){
  if(a.second!=b.second) return a.second<b.second;
  return a.first>b.first;
}

int main() 
{
    int n; cin>>n;
    vector<p>a(n);
    for(int i=0; i<n; i++) cin>>a[i].first>>a[i].second;
    sort(a.begin(),a.end(),cmp);
    int ans=0,end=0;
    for(int i=0; i<n; i++){
      if(a[i].first>=end){
        end=a[i].second; ans++;
      }
    }
    cout<<ans<<endl;
    
    return 0;
}