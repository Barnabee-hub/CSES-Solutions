#include<iostream>
using ll = long long ;
using namespace std;

int main() { 
   
     auto solve =[&](ll n)-> ll {
       const ll mod =ll(1e9+7);
         ll base=2,result=1;
         while( n>0 ) {
           if( n %2 == 1 ) {
               result = (result*base)%mod ;
               }
           base=(base*base)%mod;
           n/=2;
           }
           
     return result ;          
         };
         
         ll j; cin>>j;
 
  cout<<  solve(j);
             
    return 0;
}