#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1;
vector<int> G[N],Rev_G[N];
vector<bool>visited(N,false);
stack<int>st;
void dfs1(int node){
    visited[node]=true;
    for(int i:G[node])
       if(!visited[i]) dfs1(i);
    st.push(node);   
}

void dfs2(int node,int &k,vector<int>&ans){
    visited[node]=true;
    ans[node]=k;
    for(int i:Rev_G[node])
        if(!visited[i]) dfs2(i,k,ans);
}

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;
        G[u].push_back(v);
        Rev_G[v].push_back(u);
    }
    for(int i=1; i<=n; i++){
        if(!visited[i]) dfs1(i);
    }
    visited.assign(N,false);
    int cnt=0;
    vector<int>ans(n+1);
    while(!st.empty()){
        int node=st.top(); st.pop();
        if(visited[node]) continue;
        cnt++;
        dfs2(node,cnt,ans);
        
    }

    cout<<cnt<<endl;
    for(int i=1; i<=n; i++) cout<<ans[i]<<" \n"[i==n];

    return 0;
}