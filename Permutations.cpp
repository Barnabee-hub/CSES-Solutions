#include<iostream>
using namespace std;

void solve () {
  int n;
  cin>>n;
  if( n==1) { cout<<1; return ; }
  if( n<4 ) {
    cout<<"NO SOLUTION"; return;
  }
  
  for( int i=1; i<=n ; i++) {
    if(i%2) continue;
    cout<<i<<" ";
  }

  for( int i=1; i<=n ; i++) {
    if(i%2) cout<<i<<" ";
  }
  
}
int main() {
  
  solve();
  return 0;
}