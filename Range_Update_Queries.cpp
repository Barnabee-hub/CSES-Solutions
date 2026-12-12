#include<iostream>

using namespace std;
using ll=long long;

int const N=200010;
ll lazy[4*N],a[N];


void push(int l,int r,int node){
    if(lazy[node]!=0){ //when pending updates are there
        if(l!=r){
            lazy[node*2]+=lazy[node];
            lazy[node*2+1]+=lazy[node];
        }
        else {
            a[l]+=lazy[node];
        }
        lazy[node]=0;
    }
}
void update(int l,int r,int node,int li,int ri,ll val){
    push(l,r,node);
    if(l>ri || r<li) return;
    if(l>=li&&r<=ri){
        lazy[node]+=val;
        return;
    }
    int mid=(l+r)/2;
    update(l,mid,node*2,li,ri,val);
    update(mid+1,r,node*2+1,li,ri,val);
}

ll query(int l,int r,int node,int idx){
    push(l,r,node);
    if(l==r) return a[l];
    int mid=(l+r)/2;
    if(idx<=mid) return query(l,mid,node*2,idx);
    else return query(mid+1,r,node*2+1,idx);
}

int main(){
    int n,q; cin>>n>>q;
    for(int i=0; i<n; i++) cin>>a[i];
    while(q--){
        int t; cin>>t;
        if(t==1){
            int l,r; ll u;
            cin>>l>>r>>u;
            l--;r--;
            update(0,n-1,1,l,r,u);
        }
        else {
            int k; cin>>k;
            k--;
            cout<<query(0,n-1,1,k)<<endl;
        }
    }
}