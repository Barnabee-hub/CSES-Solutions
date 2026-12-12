#include<bits/stdc++.h>

using namespace std;

// i if the chrx at i+1 is the same as at i we'll increase the length of the current subarray
//else the global longest will either stay the same or be updated to current length

int main(){
    string s; cin>>s;
    int n; n=s.size();
    int longest=1;
    int current=1;
    // wwwwettuu
    for(int i=0; i<n-1; i++){
        if(s[i]==s[i+1]) current++;
        else {
            current=1;
        }
        longest=max(longest,current);
    }

    cout<<longest<<endl;
    return 0;
}