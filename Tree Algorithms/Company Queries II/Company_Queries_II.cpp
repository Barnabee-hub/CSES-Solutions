#include<bits/stdc++.h>

using namespace std;
#define vi vector<int>
vi first;
vector<vi>g;
vector<pair<int,int>>ELD,seg_tree;

bool comp(pair<int,int>&a,pair<int,int>&b){
     return a.first<b.first;
}

void build(int l,int r,int node){
    if(l==r) {
        seg_tree[node]=ELD[l];
        return;
    }
    int mid=(l+r)/2;
    build(l,mid,node*2);
    build(mid+1,r,node*2+1);
    if(comp(seg_tree[node*2],seg_tree[node*2+1])){
        seg_tree[node]=seg_tree[node*2];
    }
    else {
        seg_tree[node]=seg_tree[node*2+1];
    }

}

pair<int,int> query(int l,int r,int node,int start,int end){
    if(l>end||r<start) return {INT_MAX,INT_MAX};
    if(l>=start&&r<=end) return seg_tree[node];
    int mid=(l+r)/2;
    pair<int,int>left,right;
    left=query(l,mid,node*2,start,end);
    right=query(mid+1,r,node*2+1,start,end);
    if(comp(left,right)){
        return left;
    }
    else return right;
}

void dfs(int node,int parent,int d){
    first[node]=ELD.size();
    ELD.emplace_back(d,node);
    for(int neigh:g[node]){
        if(neigh==parent) continue;
        dfs(neigh,node,d+1);
        ELD.emplace_back(d,node);
    }
}

int main(){
    int n,q; cin>>n>>q;
    g.resize(n+1);
    for(int i=2; i<=n; i++){
        int v; cin>>v;
        g[i].push_back(v);
        g[v].push_back(i);
    }
    first.resize(n+1);
    dfs(1,-1,0);
    int si=ELD.size();
    seg_tree.resize(4*si);
    build(0,si-1,1);
    while(q--){
        int a,b; cin>>a>>b;
        int l=first[a],r=first[b];
        if(l>r) swap(l,r);
        pair<int,int> p=query(0,si-1,1,l,r);
        cout<<p.second<<endl;
    }
}