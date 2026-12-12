#include<iostream>
#include<vector>
#define vi vector<int>
using namespace std;

struct seg_tree{ 
   int Inf=1e9+7;
   int n;  vi seg,arr;
        seg_tree( int m ) {
            n=m;
            seg.assign(4*m,Inf);
            arr.resize(m);
        }
        
  void init() {
      for( int I=0 ; I<n ; I++ ) cin>>arr[I];
      build(1,0,n-1);
      }
 void build( int node , int start , int end ) {
     if( start==end) { seg[node]=arr[start]; return; }
     
     int mid = ( start+end)/2;
     build( node*2 , start , mid );
     build(node*2+1,mid+1,end );     
     
     seg[node]=min( seg[node*2],seg[node*2+1] );
     
     }
  void update( int node , int l , int r ,int idx ,int val ) {
      if( l==r ) { seg[node]=val; return ; }
      
      int mid = ( l+r) /2 ;
      if( idx<=mid ) update(2*node , l,mid,idx , val);
      else update( 2*node+1 , mid+1 , r ,idx , val);
     
     seg[node]=min(seg[node*2] , seg[node*2+1]);
     
     }
     
  int query( int node , int l, int r, int ql , int qr ) {
       if( l>qr or r<ql ) return Inf;
       
       if( l>= ql and r<= qr ) return seg[node] ;
       
       int mid =(l+r ) /2 ;
       
       int left= query( node*2 , l,mid , ql , qr );
       int right =query(node*2+1,mid+1 ,r, ql,qr);  
       
    return min(left,right);
    
  }
  }; 
  
  void solve(){
     int k; cin>>k;
     seg_tree tree(k);     
     
     int q ;
     cin>>q;
     tree.init();
     vi ans;
     
     while( q-- ) {
       int type,d,f;
       cin>>type>>d>>f;
       if( type==1 ) tree.update(1,0,k-1,d-1,f);
       
      else  ans.push_back(tree.query(1,0,k-1,d-1,f-1 ));
       
       }
       
       for( int j : ans ) cout<<j<<endl;
  }     
       
                
int main()
{
    solve ();
    return 0;
}