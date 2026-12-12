#include<bits/stdc++.h>

using namespace std;

int main(){
    int n,m; cin>>n>>m;

    vector<int>b(m);
    multiset<int>mt;
    for(int i=0;i<n; i++){
        int val; cin>>val;
        mt.insert(val);
    }
    for(int i=0;i<m; i++) cin>>b[i];

    for(int i=0; i<m; i++){
    
    auto it = mt.upper_bound(b[i]);

    if(it == mt.begin()){
        cout << -1 << endl;
    } else {
        --it;
        cout << *it << endl;
        mt.erase(it);
    }
}


    return 0;
}