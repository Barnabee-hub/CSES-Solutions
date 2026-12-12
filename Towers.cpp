#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() { 

vector<int>tower;

int n,p,m; 

cin>>n; 
 for( int y=0 ; y<n ; y++ ) {

   cin>>p;
   tower.push_back(p);
   
   }
vector<int>ltower;

for( int x : tower ) {

auto it=upper_bound( ltower.begin() , ltower.end() , x );

if ( it==ltower.end() ) {

ltower.push_back(x);

}

else {

*it=x ;

}

}

cout<<ltower.size();

return 0;

}

 

