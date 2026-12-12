#include <iostream>
using namespace std;

using ll=long long;


void solve() {
    ll n;
    cin>>n;
    cout<<n<<" ";
    while(true) {
      if(n==1) {
        return;
      }
      
      if(n% 2==0 ){
        n/=2;
        cout<<n;
      }
      
      else {
        n=(n*3)+1;
        cout<<n;
      }
      
      cout<<" ";
    }
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);   cout.tie(0);
    
    solve();
    
    return 0;
}