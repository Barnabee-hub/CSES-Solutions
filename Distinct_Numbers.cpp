#include<iostream>
#include<set>

using namespace std;
int main() {

int n,v;
set<int>l;
cin>>n;
for(int i=0; i<n; i++) {

cin>>v;
l.insert(v);
}

cout<<l.size();

return 0;
}