#include<iostream>
#include<vector>
#include<algorithm>
using ll=long long;

using namespace std;

int main(){
    int n;
    cin>>n;
    ll sum;
    cin>>sum;
    vector<pair<ll,int>>a(n);
    for(int i=0; i<n; i++){
        cin>>a[i].first;
        a[i].second=i;
    } sort(a.begin(),a.end());
    
    int l=0, r=n-1;
    while(l<r){
        if(a[l].first+a[r].first<sum){
            l++;
        }
        else if(a[l].first+a[r].first>sum){
            r--;
        }
        else {
            cout<<a[l].second+1<<" "<<a[r].second+1<<endl;
            return 0;
        }
    }
    cout<<"IMPOSSIBLE\n";
    return 0;
}