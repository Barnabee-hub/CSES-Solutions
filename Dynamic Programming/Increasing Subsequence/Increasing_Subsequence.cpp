#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n; cin>>n;
    int arr[n];
    for( int I=0 ; I<n ; I++ ) cin>>arr[I];
    
    auto sol =[&]( int arr[] , int siz ) -> int {
        vector<int>dp;
        
        for( int I=0 ; I<siz ; I++ ) {
        
        auto it=lower_bound(dp.begin(),dp.end(),arr[I]);
        if( it == dp.end() ) dp.push_back(arr[I]);
        else *it=arr[I];
               }     
        
        return (int)dp.size() ;
        };
        
    cout<<sol(arr,n);
    return 0;
}