#include <bits/stdc++.h>
using namespace std;
#define vec vector<int64_t>
#define it int64_t

it sum( int r , int l , int n, vec& segment ){
  it summ=0;
  r+=n;
  l+=n;
  
  while(r<=l) {
    if(r%2==1 )  {
      
      summ+=segment[r];
      r++;
    }
    
    if(l%2==0) summ+=segment[l--];
    r/=2;    l/=2;
  }

return summ;

}

void update( int pos , int n , int value, vec& buildtree ) {
  
  pos+=n;
  buildtree[pos]=value;
  
  for( pos/=2 ; pos>0 ; pos/=2) {
    
    buildtree[pos]=buildtree[pos*2]+buildtree[(pos*2)+1];
  }
  
  
  

}

int main() 
{
  
    int n,q;
    cin>>n>>q;
    vec buildtree(n*2);
    for( int i=n ; i<n*2 ; i++) {
      cin>>buildtree[i];
    }
    
    for( int b=n-1 ; b>0 ; b--) {
      buildtree[b]=buildtree[2*b]+ buildtree[(2*b)+1];
    }
    
    
   while( q--) {
     int j,k;
     int64_t l;
     cin>>j>>k>>l;
     
     if(j==1) {
       update( k-1 ,n , l , buildtree);
     }
     
     else {
       cout<<sum(k-1,l-1,n,buildtree)<<"\n";
     }
   }
    return 0;
}