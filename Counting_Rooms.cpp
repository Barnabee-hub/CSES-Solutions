#include<bits/stdc++.h>

using namespace std;

int count_rooms(vector<string>&a,int n,int m){
    
    int id=0;
    vector<vector<bool>>visited(n+1,vector<bool>(m+1,false));

    function<void(int,int)> traverse= [&](int x,int y){
        if(y==m||x==n||x<0||y<0) return;
        if(a[x][y]=='#') return;
        if(visited[x][y]) return;
        visited[x][y]=true; 
        traverse(x-1,y);traverse(x+1,y);
        traverse(x,y-1);traverse(x,y+1);
    };
        
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(visited[i][j] || a[i][j]=='#') continue;
            traverse(i,j);
            id++;
    }
}
return id;
}

int main(){
    int n,m; cin>>n>>m;
    vector<string>a1(n);
    for(int i=0;i<n; i++){
        cin>>a1[i];
    }
    cout<<count_rooms(a1,n,m)<<endl;
}