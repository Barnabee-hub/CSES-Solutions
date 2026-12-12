#include<bits/stdc++.h> 
using namespace std;
#define edge pair<t,int>
#define t int64_t

t mincost ( vector<vector<edge>>& graph , int numnodes ) {

priority_queue<edge,vector<edge>,greater<edge> >Barnabee;

vector<bool>reached( numnodes+1, false);
Barnabee.push({0,1});

t minimumcost=0;
int allreached=0;
while( !Barnabee.empty() ) {


auto [weight,node]=Barnabee.top();
Barnabee.pop();

if( reached[node] ) continue;


reached[node]=true;
allreached+=1;

minimumcost+=weight;

for( auto [itsweight,nextnode] : graph[node] ) {

if( !reached[nextnode] ) {
Barnabee.push( { itsweight,nextnode}) ;
}

}
}

if(allreached!=numnodes) return 0;

return minimumcost;
}

int main() {
int n,nb;
cin>>nb>>n;
vector<vector<edge>>Graph(nb+1);


for (int i=0 ; i<n ; i++ ) {
int m,k;
t l;
cin>>m>>k>>l;
Graph[m].emplace_back(l,k);
Graph[k].emplace_back(l,m);
}


t p=mincost(Graph,nb);

if(p>0) cout<<p;
else cout<<"IMPOSSIBLE";
return 0;

}




