#include<iostream>
#include<vector>
#include<algorithm>
#define vi vector<int>
#define vii vector<vector<int>>
using namespace std;

struct solve {

 vi visited,depth,ans;
 int num,edg;
 vii dag;
        solve( int n , int m ) {
            num=n; edg=m;
            visited.resize(n+1,0);
            depth.resize(n+1,-10);
            dag.resize(n+1);
      }
      
      void build() {
         int from,to;
         for( int I=0 ; I<edg ; I++ ) {           
             cin>>from>>to;
             dag[from].push_back(to);
          }
          
          }
          
     int dfs(int node ) {
        if( node == num ) { visited[node] =1 ; return 0; }
        if( visited[node] ) return depth[node];     
        int best=-10;
        visited[node]=1;
        for( int nd : dag[node] ) {
           int val=dfs(nd);
           if( val != -10 )
           best=max(best,val+1 );
         }
    return depth [node]=best ;
    
    }
    
    void answ() {
       build();
       int answer=0;
       dfs(1);
       if( visited [num] == 0 ) { cout<<"IMPOSSIBLE"; return ;}
       track_path(1);
       ans.push_back(num);
       int s=ans.size();
       cout<<s<<endl;
       for( int & h : ans ) cout<<h<<" ";
       
       }
  void  track_path( int node ) {
     ans.push_back(node);
     if( node == num ) return ;
     
     for( int g : dag[node] ) {
          
          if( depth[g]== depth[node] -1 ) { 
          track_path(g);
           return;
           }
          
          
      }     
      }
       
         
         
 };        
         
int main()
{
    
    int n,m;  cin>>n>>m;
    solve sol(n,m);
    sol.answ();
    return 0;
}