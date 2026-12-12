#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

 void solve() {
   int n;
   cin>>n;
   vector<int>arr(n);
   arr[0]=0;
   for( int i=1; i<n ; i++) {
     cin>>arr[i];
 }
 sort(arr.begin(),arr.end());
 
 for( int y=1 ; y<n ; y++) {
   if(arr[y] != y) {
     cout<<y;
     return;
   }
 }
 
 cout<<n;
 
 }

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);  cout.tie(0);
    solve();
    return 0;
}