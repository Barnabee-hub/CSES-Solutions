#include<bits/stdc++.h>

using namespace std;

const int maxn=int(2e5+5);
int num,maxs=0;

int parent[maxn],sz[maxn];

int find_parent(int node){
    if(node==parent[node]) return node;
    return parent[node]=find_parent(parent[node]);
}

bool is_same1(int& node1,int& node2){
    node1=find_parent(node1);
    node2=find_parent(node2);
    return node1==node2;
}

void unite(int node1, int node2){
    if(is_same1(node1,node2)) return;
    num--;
    if(sz[node1]>sz[node2]){
        //cout<<"size before : "<<sz[node1]<<endl;
        sz[node1]+=sz[node2];
        parent[node2]=node1;
        maxs=max(maxs,sz[node1]);
        //cout<<"size after : "<<sz[node1]<<endl;
    }
    else{
        //cout<<"size before: "<<sz[node2]<<endl;
        sz[node2]+=sz[node1];
        parent[node1]=node2;
        maxs=max(sz[node2],maxs);
        //cout<<"size after: "<<sz[node2]<<endl;
    }
    
}

int main(){
    int n;
    cin>>n;
    int m;
    cin>>m;
    num=n;
    for(int i=0; i<=n; i++){
        parent[i]=i;
        sz[i]=1;
    }
    
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;
        unite(u,v);
        cout<<num<<" "<<maxs<<endl;
    }

}