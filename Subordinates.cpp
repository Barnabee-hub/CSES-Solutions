#include<bits/stdc++.h>

using namespace std;

int main(){
    int n; cin>>n;
    vector<int> G[n+1];
    for(int i=2; i<=n; i++){
         int x; cin>>x;
         G[x].push_back(i);
         G[i].push_back(x);
    }
    vector<int>counting(n+1,0);
    function<void(int,int)> dfs=[&](int node,int parent){
       int cn=0;
       for(int x:G[node]){
          if(x==parent) continue;
          cn++;
          dfs(x,node);
             counting[node]+=counting[x];
       }
       counting[node]+=cn;
    }; dfs(1,-1);
    for(int i=0; i<n; i++){
        cout<<counting[i+1]<<" ";
    }
}