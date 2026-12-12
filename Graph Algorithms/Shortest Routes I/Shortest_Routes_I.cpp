#include<bits/stdc++.h>
using ll=long long;
using namespace std;
#define pb push_back
#define p pair<ll,int>

struct fulnode{
    ll w; int node;

    bool operator<(const fulnode &other)const{
    return w>other.w;
    }
};

int main(){
     int n,m; const ll Inf=1e18;
     cin>>n>>m;
     vector<vector<p>>g(n+1);

     for(int i=0; i<m; i++){
        int a,b; ll w; cin>>a>>b>>w;
        g[a].pb({w,b}); //g[b].pb({w,a});
     }
     priority_queue<fulnode>pq;

     vector<ll>dist(n+1,Inf);
     dist[1]=0;
     pq.push({0LL,1});
     while(!pq.empty()){
       fulnode a=pq.top(); pq.pop();

        if(dist[a.node]<a.w) continue;

        for(p b:g[a.node]){
            if(dist[b.second]>dist[a.node]+b.first){
                dist[b.second]=dist[a.node]+b.first;
                pq.push({dist[b.second],b.second});
            }
        }

     }

     for(int i=1;i<=n; i++) cout<<dist[i]<<" ";


}