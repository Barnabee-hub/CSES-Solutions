#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<pair<int,int>>a;
    for(int i=0; i<n;i++){
        int n,m;
        cin>>n>>m;
        a.push_back({n,1});
        a.push_back({m,-1});
    }
    sort(a.begin(),a.end());

    int maxn=0,cnt=0;

    for(int i=0; i<2*n; i++){
        cnt+=a[i].second;
        maxn=max(maxn,cnt);
    }

    cout<<maxn<<endl;
}