#include <bits/stdc++.h>
using namespace std;

#define N 200005
int n, m; 
int Tree[4*N];
int h[N], r[N];

void build(int node, int li, int ri){
    if(li == ri){
        Tree[node] = h[ri];
        return;
    }
    int mid = (li+ri)/2;
    build(node*2, li, mid);
    build(node*2+1, mid+1, ri);
    Tree[node] = max(Tree[node*2], Tree[node*2+1]);
}

int query(int node, int li, int ri,int val){
    if(li==ri) return li;
    int mid=(li+ri)/2;
    if(Tree[node*2]>=val) return query(node*2,li,mid,val);
    else return query(node*2+1,mid+1,ri,val);
}

void update(int node, int li, int ri, int idx, int val){
    if(li == ri){
        Tree[node] -= val;
        return;
    }
    int mid = (li+ri)/2;
    if(idx <= mid){
        update(node*2, li, mid, idx, val);
    } else {
        update(node*2+1, mid+1, ri, idx, val);
    }
    Tree[node] = max(Tree[node*2], Tree[node*2+1]);
}

int main(){
    cin >> n >> m;
    for(int i = 0; i < n; i++) cin >> h[i];
    for(int j = 0; j < m; j++) cin >> r[j];
    build(1,0,n-1);
    for(int i = 0; i < m; i++){
         if(r[i]>Tree[1]) cout<<0<<" ";
         else {
            int idx=query(1,0,n-1,r[i]);
            update(1,0,n-1,idx,r[i]);
            cout<<idx+1<<" ";
         }
    }
    return 0;
}