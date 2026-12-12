//we're going to use bfs for distances,
//firstly, we'll run bfs from the room to find the farthest node
//and then we'll run another bfs from the that found node to find another farthers node and the
//distance btn those two particulary furthest node will be the diameter we're looking for

#include<bits/stdc++.h>

using namespace std;
#define pb push_back


pair<int,int> find_node(vector<vector<int>> &G,int n,int start){
     int dist[n];
     for(int i=0; i<n; i++) dist[i]=0;
     queue<int> q;
     vector<bool> visited(n,false);
     q.push(start);
     visited[start]=true;
     int maxn_dist=0;
     while(!q.empty()){
        int node=q.front();
        q.pop();
        for(int x: G[node]){
            if(visited[x]) continue;
            visited[x]=true;
            q.push(x);
            dist[x]=dist[node]+1;
            maxn_dist=max(maxn_dist,dist[x]);
        }
     }
     for(int i=0; i<n; i++){
        if(dist[i]==maxn_dist) return {dist[i],i};
     }
}
int main(){
    int n; cin>>n;
    vector<vector<int>> G(n);
    for(int i=0; i<n-1; i++){
        int a,b; cin>>a>>b;
        a--; b--;
        G[a].pb(b);
        G[b].pb(a);
    }

    
    cout<<find_node(G,n,find_node(G,n,0).second).first<<endl;

}