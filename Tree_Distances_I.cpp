#include<bits/stdc++.h>
#define pb push_back
using namespace std;

vector<int> bfs(vector<vector<int>>&Tree,int n,int start){
    vector<int>dist(n,0);
    vector<bool>visited(n,false);
    queue<int>q;
    q.push(start);
    visited[start]=true;
    int mxn=0,index=0;
    while(!q.empty()){
        int node=q.front();
        q.pop();
        for(int x:Tree[node]){
            if(!visited[x]){
                dist[x]=dist[node]+1;
                q.push(x);
                visited[x]=true;
                if(dist[x]>mxn){
                    mxn=dist[x];
                    index=x;
                }
            }
        }
    }
    dist.pb(index);
    return dist;
}

int main(){
     int n; cin>>n;
     vector<vector<int>>T(n);
     for(int i=0; i<n-1; i++){
        int a,b;
        cin>>a>>b;
        a--; b--;
        T[a].pb(b);
        T[b].pb(a);
     }
     vector<int>d0=bfs(T,n,0);
     vector<int>d1=bfs(T,n,d0[n]);
     vector<int>d2=bfs(T,n,d1[n]);

     for(int i=0; i<n; i++){
        cout<<max(d1[i],d2[i])<<" ";
     }
}